/*
 * XREFs of MiFinishLargePageFree
 * Callers:
 *     MiFreeLargePageMemory
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreeLargePageCharges
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MiFinishLargePageFree(__int64 a1, int a2, int a3, char a4)
{
  __int128 v8; // rax
  unsigned __int8 CurrentIrql; // si
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // r9d
  ULONG_PTR v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v17; // [rsp+60h] [rbp+8h]
  unsigned int v18; // [rsp+68h] [rbp+10h] BYREF
  int PfnPageSizeIndex; // [rsp+70h] [rbp+18h]

  v17 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(a1);
  v8 = (a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL;
  if ( (a4 & 0x10) != 0 )
  {
    CurrentIrql = 2;
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      BYTE8(v8) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, SDWORD2(v8));
    }
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  if ( a3 )
  {
    v10 = 0;
  }
  else
  {
    v10 = -3;
  }
  *(_QWORD *)(a1 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(a1 + 16), v10);
  v11 = (unsigned int)(a2 != 0) + 1;
  *(_DWORD *)(a1 + 32) = (v12 << 16) ^ (*(_DWORD *)(a1 + 32) ^ (v12 << 16)) & 0xFFF8FFFF;
  v13 = (a1 + 0x220000000000LL) / 48;
  *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a1 + 32) &= 0xFFFF0000;
  if ( (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiInsertPossiblyBadPage(v13, v11);
  }
  else
  {
    MiInsertPageInFreeOrZeroedList(v13, v11);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(CurrentIrql);
  }
  v15 = MiPageSizes[PfnPageSizeIndex];
  if ( (a4 & 8) == 0 )
  {
    MiFreeLargePageCharges(v17, MiPageSizes[PfnPageSizeIndex], a4);
  }
  return v15;
}
