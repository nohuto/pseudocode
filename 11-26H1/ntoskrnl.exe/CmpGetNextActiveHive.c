/*
 * XREFs of CmpGetNextActiveHive
 * Callers:
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmpAcceptBoot
 *     CmpBlockTwoHiveWrites
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoReconcileNextHive
 *     CmpFreeAllMemory
 *     CmpHandlePageFileOpenNotification
 *     CmpIsHiveAlreadyLoaded
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpTransMgrPrepare
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 * Callees:
 *     CmpLockHiveListShared
 *     CmpUnlockHiveList
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

_EX_RUNDOWN_REF *__fastcall CmpGetNextActiveHive(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  _EX_RUNDOWN_REF *Count; // rbx

  v1 = 0LL;
  Count = (_EX_RUNDOWN_REF *)&CmpHiveListHead;
  if ( a1 )
  {
    Count = a1 + 201;
  }
  CmpLockHiveListShared();
  while ( 1 )
  {
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    if ( Count == (_EX_RUNDOWN_REF *)&CmpHiveListHead )
    {
      break;
    }
    v1 = Count - 201;
    if ( ExAcquireRundownProtection_0(Count + 4) )
    {
      break;
    }
    v1 = 0LL;
  }
  CmpUnlockHiveList();
  if ( a1 )
  {
    ExReleaseRundownProtection_0(a1 + 205);
  }
  return v1;
}
