/*
 * XREFs of MiCreateKernelHalSlabRange
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertActiveLargePageToSmall
 *     MiCreateBootSlabEntries
 *     MiPageToNode
 */

__int64 __fastcall MiCreateKernelHalSlabRange(unsigned __int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // r15
  ULONG_PTR v4; // rdi
  __int64 v5; // rbx
  int v6; // edx
  unsigned __int8 CurrentIrql; // bp
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
  v3 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  while ( (unsigned __int64)v2 < v3 )
  {
    v4 = (*v2 >> 12) & 0xFFFFFFFFFFLL;
    v5 = 48 * v4 - 0x220000000000LL;
    if ( (*(_QWORD *)(v5 + 40) & 0x10000000000LL) != 0 )
    {
      MiConvertActiveLargePageToSmall(48 * v4 - 0x220000000000LL, 0);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
      v8 = 512;
      do
      {
        v12.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v12);
          }
          while ( *(__int64 *)(v5 + 24) < 0 );
        }
        *(_DWORD *)(v5 + 32) = (*(_DWORD *)(v5 + 32) - 1) ^ (*(_DWORD *)(v5 + 32) ^ (*(_DWORD *)(v5 + 32) - 1)) & 0xFFFF0000;
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v5 += 48LL;
        --v8;
      }
      while ( v8 );
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v9 = MiPageToNode(v4);
    v10 = MiPageToNode(v4 + 511);
    if ( v9 != v10 )
    {
      KeBugCheckEx(0x1Au, 0x3030317uLL, v4, v9, v10);
    }
    result = MiCreateBootSlabEntries(qword_140E38090 + 15912 + 56320LL * v9, v4, 512LL, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    ++v2;
  }
  return 0LL;
}
