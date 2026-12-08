/*
 * XREFs of MmUpdateMdlTracker
 * Callers:
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     IopProbeAndLockPages_3
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     NtQueryQuotaInformationFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 */

_BOOL8 __fastcall MmUpdateMdlTracker(struct _MDL *a1, struct _LIST_ENTRY *a2, struct _LIST_ENTRY *a3)
{
  struct _EPROCESS *Process; // r9
  _QWORD *LockedPagesList; // rbx
  LONG *v8; // rdi
  LONG *v9; // rcx
  KIRQL v10; // si

  Process = a1->Process;
  if ( !Process )
  {
    Process = (struct _EPROCESS *)PsInitialSystemProcess;
  }
  LockedPagesList = Process->LockedPagesList;
  if ( !LockedPagesList )
  {
    return 0LL;
  }
  v8 = (LONG *)(LockedPagesList + 3);
  v9 = (LONG *)(LockedPagesList + 3);
  if ( KeGetCurrentIrql() == 2 )
  {
    v10 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v9);
  }
  else
  {
    v10 = ExAcquireSpinLockExclusive(v9);
  }
LABEL_6:
  for ( LockedPagesList = (_QWORD *)*LockedPagesList; LockedPagesList; LockedPagesList = (_QWORD *)LockedPagesList[1] )
  {
    if ( (unsigned __int64)a1 < LockedPagesList[3] )
    {
      goto LABEL_6;
    }
    if ( (unsigned __int64)a1 <= LockedPagesList[3] )
    {
      break;
    }
  }
  if ( LockedPagesList && (a2 || a3) )
  {
    LockedPagesList[9] = a2;
    LockedPagesList[10] = a3;
    memset_0(LockedPagesList + 11, 0, 0x60uLL);
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  }
  else
  {
    ExReleaseSpinLockExclusive(v8, v10);
  }
  return LockedPagesList != 0LL;
}
