/*
 * XREFs of HvLockHiveFlusherShared
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmpAssignKeySecurity
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateTombstone
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpRemoveHiveFromNamespace
 *     CmpReorganizeHive
 *     CmpSetKeySecurity
 *     CmpTrimHive
 *     CmpUndoDeleteKeyForTrans
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall HvLockHiveFlusherShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  void *v5; // rdx
  AutoBoost *v6; // rbx

  v4 = (unsigned __int64 *)(a1 + 72);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 72, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v6, (struct _KLOCK_ENTRIES *)v4);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
}
