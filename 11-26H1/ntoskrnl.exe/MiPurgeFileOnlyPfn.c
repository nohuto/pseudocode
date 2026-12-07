/*
 * XREFs of MiPurgeFileOnlyPfn
 * Callers:
 *     MiFileOnlyPfnMarkedBad
 *     MiInsertPageInList
 *     MiPurgeSubsection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetSubsectionFromPte
 *     MiInsertPageInFreeOrZeroedList
 *     MiMapPageInHyperSpaceWorker
 *     MiPersistVa
 *     MiRestoreTransitionPte
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiPurgeFileOnlyPfn(ULONG_PTR a1, char a2)
{
  unsigned __int64 v4; // rcx
  void *v5; // rbx
  __int64 SubsectionFromPte; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rcx

  if ( (*(_BYTE *)(a1 + 34) & 0x10) != 0 && *(int *)(a1 + 32) >= 0 && byte_140E2DAD9 == *(int *)(a1 + 32) < 0 )
  {
    v4 = (__int64)((unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    v5 = (void *)MiMapPageInHyperSpaceWorker((v4 >> 63) + v4, 0LL, 0x80000000LL);
    MiPersistVa(v5);
    MiUnmapPageInHyperSpaceWorker((__int64)v5, 0x11u, 0x80000000);
  }
  SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
  v7 = *(_QWORD *)SubsectionFromPte;
  if ( (a2 & 4) == 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 72));
  }
  if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
  {
    v8 = *(__int64 **)(v7 + 80);
  }
  else
  {
    *(_DWORD *)(SubsectionFromPte + 32) |= 0x40000u;
    v8 = *(__int64 **)(SubsectionFromPte + 24);
  }
  while ( v8 )
  {
    if ( (v8[1] & 0x3C0) != 0 && *((_DWORD *)v8 + 3) != 2 )
    {
      *((_DWORD *)v8 + 3) = 2;
    }
    v8 = (__int64 *)*v8;
  }
  if ( (a2 & 4) == 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 72));
  }
  if ( (a2 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x20000;
    MiRestoreTransitionPte(a1, 0);
  }
  *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
  if ( (a2 & 2) == 0 )
  {
    MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2LL);
  }
}
