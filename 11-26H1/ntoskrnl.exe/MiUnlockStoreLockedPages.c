/*
 * XREFs of MiUnlockStoreLockedPages
 * Callers:
 *     MmStoreProbeAndLockPages
 *     SmKmUnlockMdl
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleasePageFileInfo
 *     MiWriteCompletePfn
 */

__int64 __fastcall MiUnlockStoreLockedPages(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r14
  int v3; // ebx
  char v4; // r15
  unsigned __int64 v5; // r12
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR v7; // rsi
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  unsigned __int8 v12; // cl
  __int64 result; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v2 = (_QWORD *)(a1 + 48);
  v3 = 16;
  v4 = 0;
  v5 = a1
     + 8
     * (((*(unsigned int *)(a1 + 40) + 4095LL + (unsigned __int64)((*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 44)) & 0xFFF)) >> 12)
      + 6);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  do
  {
    if ( *v2 == -1LL )
    {
      break;
    }
    v7 = 48LL * *v2 - 0x220000000000LL;
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    v8 = v3 & 0xFFFFFFFD;
    v3 |= 2u;
    if ( (*(_BYTE *)(v7 + 34) & 0x10) == 0 )
    {
      v3 = v8;
    }
    v9 = MiWriteCompletePfn(v7, v3);
    if ( v9 )
    {
      v10 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v10 = 0LL;
    }
    v11 = -1;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v9 )
    {
      MiReleasePageFileInfo(v10, v9, 1);
    }
    ++v4;
    if ( CurrentIrql != 2 && (v4 & 0xF) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v12 = KeGetCurrentIrql();
      if ( v12 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(v12, v11);
      }
    }
    ++v2;
  }
  while ( (unsigned __int64)v2 < v5 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  *(_WORD *)(a1 + 10) &= ~2u;
  return result;
}
