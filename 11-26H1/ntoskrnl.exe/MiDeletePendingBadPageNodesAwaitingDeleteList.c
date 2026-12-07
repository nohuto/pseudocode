/*
 * XREFs of MiDeletePendingBadPageNodesAwaitingDeleteList
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void MiDeletePendingBadPageNodesAwaitingDeleteList()
{
  KIRQL i; // al
  _QWORD *v1; // rcx
  PVOID *v2; // rdx
  PVOID v3; // rbx

  for ( i = ExAcquireSpinLockExclusive(&dword_140E2EED0); ; i = ExAcquireSpinLockExclusive(&dword_140E2EED0) )
  {
    v3 = qword_140E2EEE0;
    if ( qword_140E2EEE0 == &qword_140E2EEE0 )
    {
      break;
    }
    v1 = *(_QWORD **)qword_140E2EEE0;
    if ( *(PVOID *)(*(_QWORD *)qword_140E2EEE0 + 8LL) != qword_140E2EEE0
      || (v2 = (PVOID *)*((_QWORD *)qword_140E2EEE0 + 1), *v2 != qword_140E2EEE0) )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    v1[1] = v2;
    --qword_140E2EEF0;
    if ( i == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2EED0, i);
    }
    ExFreePoolWithTag(v3, 0);
  }
  byte_140E2EEF8 = 0;
  if ( i == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EED0, i);
  }
}
