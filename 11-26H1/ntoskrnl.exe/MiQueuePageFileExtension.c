/*
 * XREFs of MiQueuePageFileExtension
 * Callers:
 *     MiContractPagingFiles
 *     MiContractWsSwapPageFileWorker
 *     MiIssuePageExtendRequest
 *     MiUpdateExistingPageFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

LONG __fastcall MiQueuePageFileExtension(__int64 a1, KIRQL a2)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  LONG *v8; // rcx
  LONG *v9; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  v3 = a2;
  if ( a2 == 17 )
  {
    v8 = (LONG *)(v2 + 2112);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v8);
    }
    else
    {
      v3 = ExAcquireSpinLockExclusive(v8);
    }
  }
  v5 = (_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 87) & 8) != 0 )
  {
    v7 = *(_QWORD **)(v2 + 2328);
    if ( *v7 != v2 + 2320 )
    {
LABEL_4:
      __fastfail(3u);
    }
    *v5 = v2 + 2320;
    *(_QWORD *)(a1 + 16) = v7;
    *v7 = v5;
    *(_QWORD *)(v2 + 2328) = v5;
  }
  else
  {
    v6 = *(_QWORD **)(v2 + 2344);
    if ( *v6 != v2 + 2336 )
    {
      goto LABEL_4;
    }
    *v5 = v2 + 2336;
    *(_QWORD *)(a1 + 16) = v6;
    *v6 = v5;
    *(_QWORD *)(v2 + 2344) = v5;
    if ( *(_QWORD *)(a1 + 32) != -1LL )
    {
      ++*(_DWORD *)(v2 + 2804);
    }
  }
  v9 = (LONG *)(v2 + 2112);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  }
  else
  {
    ExReleaseSpinLockExclusive(v9, v3);
  }
  return KeSetEvent((PRKEVENT)(v2 + 2296), 0, 0);
}
