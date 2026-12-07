/*
 * XREFs of MiRefPageFileSpaceBitmaps
 * Callers:
 *     MiBuildReservationCluster
 *     MiFindPageFileWriteCluster
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreEvictPageFile
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiRefPageFileSpaceBitmaps(int *a1, __int64 a2)
{
  LONG *v2; // rbp
  KIRQL v5; // al
  __int64 v6; // rsi
  int v7; // ebx

  v2 = a1 + 50;
  v5 = ExAcquireSpinLockExclusive(a1 + 50);
  v6 = *((_QWORD *)a1 + 10);
  ++*(_DWORD *)v6;
  *(_OWORD *)a2 = *(_OWORD *)v6;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v6 + 16);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(v6 + 32);
  v7 = *a1;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v5);
  }
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(a2 + 8) = v7;
  *(_DWORD *)(a2 + 24) = v7;
}
