/*
 * XREFs of MiWakeModifiedPageWriter
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiInsertPagesInList
 *     MiObtainFreePages
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 */

LONG __fastcall MiWakeModifiedPageWriter(__int64 a1, __int64 a2)
{
  if ( a2 == -1 )
  {
    if ( *(_DWORD *)(a1 + 836) )
    {
      KeSetEvent((PRKEVENT)(a1 + 840), 0, 0);
    }
    if ( *(_DWORD *)(a1 + 864) != 20 && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096)) )
    {
      KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 1088), 20);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1096));
    }
  }
  else
  {
    *(_QWORD *)(a1 + 872) = a2;
  }
  return KeSetEvent((PRKEVENT)(a1 + 880), 0, 0);
}
