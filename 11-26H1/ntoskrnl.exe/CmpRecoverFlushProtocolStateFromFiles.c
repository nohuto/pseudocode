/*
 * XREFs of CmpRecoverFlushProtocolStateFromFiles
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 * Callees:
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvRecoverFlushProtocolStateFromFiles
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     SetFailureLocation
 */

__int64 __fastcall CmpRecoverFlushProtocolStateFromFiles(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9

  v4 = HvRecoverFlushProtocolStateFromFiles(BugCheckParameter2, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CmpLockRegistry();
    HvLockHiveFlusherShared(BugCheckParameter2, v6, v7, v8);
    HvLockHiveWriter(BugCheckParameter2);
    v5 = HvCheckAndUpdateHiveBackupTimeStamp(BugCheckParameter2);
    HvUnlockHiveWriter(BugCheckParameter2);
    HvUnlockHiveFlusherShared(BugCheckParameter2);
    CmpUnlockRegistry();
    if ( v5 >= 0 )
    {
      return 0;
    }
    else
    {
      SetFailureLocation(a2, 0, 37, v5, 32);
    }
  }
  else
  {
    SetFailureLocation(a2, 0, 37, v4, 16);
  }
  return (unsigned int)v5;
}
