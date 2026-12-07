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
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r14d
  char v8; // al
  __int64 SubsectionFromPte; // rax
  __int64 v10; // rbx
  LONG *v11; // r15
  unsigned int *v12; // rcx
  unsigned __int64 *i; // rsi
  __int64 v14; // rbx

  v3 = a3;
  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    v7 = 259;
    v8 = *(_BYTE *)(a1 + 34) & 7;
    if ( v8 == 6 )
    {
      MiTrimSharedPage(a1, a3, a2);
    }
    else
    {
      if ( v8 == 7 && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) == 0 && (unsigned __int16)*(_DWORD *)(a1 + 32) == 1 )
      {
        SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
        v10 = *(_QWORD *)SubsectionFromPte;
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) != 0
          && (*(_DWORD *)(v10 + 56) & 0x30000000) == 0x10000000 )
        {
          v11 = (LONG *)(v10 + 72);
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
          v12 = *(unsigned int **)((*(_QWORD *)(v10 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48);
          if ( v12 )
          {
            for ( i = (unsigned __int64 *)(v12 + 2); i < (unsigned __int64 *)&v12[2 * *v12 + 2]; ++i )
            {
              if ( (*i & 1) == 0 && *i == a1 )
              {
                if ( i )
                {
                  v14 = *(_QWORD *)(a1 + 8);
                  MiRemoveLockedPageCharge(a1);
                  MiPurgeFileOnlyPfn(a1, 7);
                  v7 = 0;
                  *i = v14 | 0x8000000000000001uLL;
                }
                goto LABEL_23;
              }
            }
          }
          i = 0LL;
LABEL_23:
          ExReleaseSpinLockExclusiveFromDpcLevel(v11);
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
    MiInsertPageInList(a1, 4u, v5, v6);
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
  return v7;
}
