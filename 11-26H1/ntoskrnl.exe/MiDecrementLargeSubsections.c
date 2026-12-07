/*
 * XREFs of MiDecrementLargeSubsections
 * Callers:
 *     MiCloneLargeFileOnlyVad
 *     MiDataVadErrorCleanup
 *     MiDeleteVad
 *     MiDereferenceDataSubsections
 *     MiIncrementLargeSubsections
 *     MiReferenceDataSubsections
 *     MiRemoveMappedPtes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiBuildWakeList
 *     MiLockLeafPage
 *     MiPfnShareCountIsZero
 *     MiReleaseControlAreaWaiters
 */

void __fastcall MiDecrementLargeSubsections(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r13
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  LONG *v5; // rsi
  unsigned __int64 v6; // rbp
  int v7; // edx
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  unsigned __int64 *v10; // r12
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int8 CurrentIrql; // cl
  __int64 *v16; // rax

  v2 = *a1;
  v3 = a1;
  v4 = a2;
  v5 = (LONG *)(*a1 + 72);
  v6 = ExAcquireSpinLockExclusive(v5);
  while ( 1 )
  {
    v7 = *((_DWORD *)v3 + 27);
    *((_DWORD *)v3 + 27) = v7 - 1;
    if ( v7 == 2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      v8 = *((_DWORD *)v3 + 11);
      v9 = 0;
      v10 = (unsigned __int64 *)v3[1];
      if ( v8 )
      {
        do
        {
          v11 = MiLockLeafPage(v10, 0);
          v12 = v11;
          if ( (*(_BYTE *)(v11 + 34) & 7) != 6 )
          {
            MiBadShareCount(v11);
          }
          v13 = *(_QWORD *)(v11 + 24);
          *(_QWORD *)(v11 + 24) = ((v13 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v13 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v13) & 0xC000000000000000uLL;
          if ( (v13 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
          {
            MiPfnShareCountIsZero(v11, 0LL);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v9 & 0xF) == 0 && v9 != v8 && KeShouldYieldProcessor() )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v14) = v6;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
            }
            __writecr8(v6);
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v14) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
            }
          }
          ++v10;
        }
        while ( v9 < v8 );
        v4 = a2;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v5);
      --*((_DWORD *)v3 + 27);
      v16 = MiBuildWakeList(v2, 1024);
      MiReleaseControlAreaWaiters(v16);
    }
    if ( v3 == v4 )
    {
      break;
    }
    v3 = (__int64 *)v3[2];
  }
  if ( (_BYTE)v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
}
