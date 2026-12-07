/*
 * XREFs of MiReleaseMappedPages
 * Callers:
 *     MiBuildMappedClusterFillMdl
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleaseWriteInProgressCharges
 *     MiWriteCompletePfn
 */

void __fastcall MiReleaseMappedPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v5; // rbp
  __int64 v6; // r12
  _QWORD *v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  ULONG_PTR v10; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a2 + 40);
  v5 = a2;
  v6 = a1;
  if ( v4 >= 0x1000 )
  {
    v7 = (_QWORD *)(a2 + 48);
    v8 = (unsigned __int64)v4 >> 12;
    if ( v8 )
    {
      v9 = (unsigned __int64)v4 >> 12;
      do
      {
        v10 = 48LL * *v7 - 0x220000000000LL;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        v13 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v13);
          }
          while ( *(__int64 *)(v10 + 24) < 0 );
        }
        MiWriteCompletePfn(v10, 129, 0LL, a4);
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        ++v7;
        --v9;
      }
      while ( v9 );
      v6 = a1;
    }
    *(_DWORD *)(v5 + 40) = 0;
    MiReleaseWriteInProgressCharges(v6, v8, 1);
  }
}
