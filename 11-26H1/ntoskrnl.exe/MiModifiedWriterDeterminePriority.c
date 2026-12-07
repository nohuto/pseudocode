/*
 * XREFs of MiModifiedWriterDeterminePriority
 * Callers:
 *     MiModifiedWriterShouldWrite
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeSetActualBasePriorityThread
 *     MiUseLowIoPriorityForModifiedPages
 */

__int64 __fastcall MiModifiedWriterDeterminePriority(__int64 a1, int *a2)
{
  KSPIN_LOCK *CurrentThread; // rsi
  int v5; // eax

  CurrentThread = (KSPIN_LOCK *)KeGetCurrentThread();
  if ( !MiUseLowIoPriorityForModifiedPages(a1) )
  {
    if ( *(_DWORD *)(a1 + 836) )
    {
      IoBoostThreadIoPriority(CurrentThread, 2, 0);
    }
    a2[1] = 2;
    v5 = -1;
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 23456) >= *(_QWORD *)(a1 + 872) )
  {
    a2[1] = 0;
    *(_DWORD *)(a1 + 864) = 4;
    v5 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 4);
LABEL_4:
    *a2 = v5;
    return 1LL;
  }
  return 0LL;
}
