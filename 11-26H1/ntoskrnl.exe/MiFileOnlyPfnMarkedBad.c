/*
 * XREFs of MiFileOnlyPfnMarkedBad
 * Callers:
 *     MiGetBadPageResources
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetSubsectionFromPte
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiPurgeFileOnlyPfn
 *     MiRemoveLockedPageCharge
 *     MiTrimSharedPage
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiFileOnlyPfnMarkedBad(unsigned __int64 a1, int a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // r14d
  char v6; // al
  __int64 SubsectionFromPte; // rax
  __int64 v8; // rbx
  LONG *v9; // r15
  unsigned int *v10; // rcx
  unsigned __int64 *i; // rsi
  __int64 v12; // rbx

  v3 = a3;
  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    v5 = 259;
    v6 = *(_BYTE *)(a1 + 34) & 7;
    if ( v6 == 6 )
    {
      MiTrimSharedPage(a1, a3, a2);
    }
    else
    {
      if ( v6 == 7 && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) == 0 && (unsigned __int16)*(_DWORD *)(a1 + 32) == 1 )
      {
        SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
        v8 = *(_QWORD *)SubsectionFromPte;
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) != 0
          && (*(_DWORD *)(v8 + 56) & 0x30000000) == 0x10000000 )
        {
          v9 = (LONG *)(v8 + 72);
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
          v10 = *(unsigned int **)((*(_QWORD *)(v8 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
          if ( v10 )
          {
            for ( i = (unsigned __int64 *)(v10 + 2); i < (unsigned __int64 *)&v10[2 * *v10 + 2]; ++i )
            {
              if ( (*i & 1) == 0 && *i == a1 )
              {
                if ( i )
                {
                  v12 = *(_QWORD *)(a1 + 8);
                  MiRemoveLockedPageCharge(a1);
                  MiPurgeFileOnlyPfn(a1, 7);
                  v5 = 0;
                  *i = v12 | 0x8000000000000001uLL;
                }
                goto LABEL_23;
              }
            }
          }
          i = 0LL;
LABEL_23:
          ExReleaseSpinLockExclusiveFromDpcLevel(v9);
          if ( i )
          {
            MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2);
          }
        }
      }
      if ( (_BYTE)v3 != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v3 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
          }
          __writecr8(v3);
        }
      }
    }
  }
  else
  {
    MiUnlinkPageFromListEx(a1, 0);
    MiInsertPageInList(a1, 4u);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v3 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(v3);
    }
    return 0;
  }
  return v5;
}
