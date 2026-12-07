/*
 * XREFs of MiPreventControlAreaDeletion
 * Callers:
 *     MiLocateSharedPageViews
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetSubsectionFromPte
 *     MiIncrementModifiedWriteCount
 *     MiReferenceSubsection
 */

__int64 __fastcall MiPreventControlAreaDeletion(__int64 a1, __int64 *a2, __int64 **a3)
{
  unsigned __int64 v3; // rcx
  __int64 SubsectionFromPte; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  LONG *v9; // rsi
  int v10; // ecx

  v3 = *(_QWORD *)(a1 + 16);
  *a3 = 0LL;
  *a2 = 0LL;
  SubsectionFromPte = MiGetSubsectionFromPte(v3);
  v7 = SubsectionFromPte;
  if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x20000) == 0 )
  {
    v8 = *(_QWORD *)SubsectionFromPte;
    v9 = (LONG *)(*(_QWORD *)SubsectionFromPte + 72LL);
    ExAcquireSpinLockExclusiveAtDpcLevel(v9);
    v10 = *(_DWORD *)(v8 + 56);
    if ( v10 & 1 | ((v10 & 2) != 0) )
    {
LABEL_3:
      v8 = 0LL;
LABEL_4:
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
      return v8;
    }
    if ( (v10 & 0x20) == 0 )
    {
      if ( (*(_DWORD *)(v7 + 32) & 0x10000) != 0 || !*(_QWORD *)(v7 + 8) || *(_DWORD *)(v7 + 108) )
      {
        goto LABEL_3;
      }
      MiReferenceSubsection((__int64 *)v7, 0LL);
      *a2 = v7;
    }
    *a3 = MiIncrementModifiedWriteCount(v8);
    goto LABEL_4;
  }
  return 0LL;
}
