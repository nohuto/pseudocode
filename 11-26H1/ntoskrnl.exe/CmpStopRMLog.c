/*
 * XREFs of CmpStopRMLog
 * Callers:
 *     CmShutdownCmRM
 * Callees:
 *     CmpLockRegistry
 *     CmpLogCheckpoint
 *     CmpUnlockRegistry
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     LockRMLog
 */

void __fastcall CmpStopRMLog(__int64 a1)
{
  __int64 v2; // rdx

  CmpLockRegistry();
  LockRMLog(a1);
  if ( *(_QWORD *)(a1 + 88) )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      CmpLogCheckpoint(a1, v2, 0);
      ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 96));
      *(_QWORD *)(a1 + 96) = 0LL;
    }
    if ( (PVOID)a1 != CmRmSystem && *(_QWORD *)(a1 + 16) == a1 + 16 )
    {
      ClfsDeleteLogByPointer(*(PLOG_FILE_OBJECT *)(a1 + 88));
    }
    ClfsCloseLogFileObject(*(PLOG_FILE_OBJECT *)(a1 + 88));
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 128));
  KeLeaveCriticalRegion();
  CmpUnlockRegistry();
}
