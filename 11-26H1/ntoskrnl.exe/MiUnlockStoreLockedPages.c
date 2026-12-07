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

__int64 __fastcall MiUnlockStoreLockedPages(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // r14
  int v5; // ebx
  char v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR v9; // rsi
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int8 v14; // cl
  __int64 result; // rax
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = a2;
  v4 = (_QWORD *)(a1 + 48);
  v5 = 16;
  v6 = 0;
  v7 = a1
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
    if ( *v4 == -1LL )
    {
      break;
    }
    v9 = 48LL * *v4 - 0x220000000000LL;
    v17 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    v10 = v5 & 0xFFFFFFFD;
    v5 |= 2u;
    if ( (*(_BYTE *)(v9 + 34) & 0x10) == 0 )
    {
      v5 = v10;
    }
    v11 = MiWriteCompletePfn(v9, v5, 0LL, a4);
    if ( v11 )
    {
      v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v12 = 0LL;
    }
    v13 = -1;
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v11 )
    {
      MiReleasePageFileInfo(v12, v11, 1);
    }
    ++v6;
    if ( CurrentIrql != 2 && (v6 & 0xF) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(v14, v13);
      }
    }
    ++v4;
  }
  while ( (unsigned __int64)v4 < v7 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  *(_WORD *)(a1 + 10) &= ~2u;
  return result;
}
