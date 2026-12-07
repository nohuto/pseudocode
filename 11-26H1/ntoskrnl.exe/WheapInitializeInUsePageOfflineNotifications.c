/*
 * XREFs of WheapInitializeInUsePageOfflineNotifications
 * Callers:
 *     WheaInitializeServices
 * Callees:
 *     <none>
 */

PVOID *WheapInitializeInUsePageOfflineNotifications()
{
  PVOID *result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = &WheapInUsePageOfflineNotifyList;
  WheapInUsePageOfflineNotifyLock = 0LL;
  qword_140EEF4F0 = (__int64)&WheapInUsePageOfflineNotifyList;
  WheapInUsePageOfflineNotifyList = &WheapInUsePageOfflineNotifyList;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  WheapInUsePageOfflineNotifyInit = 1;
  return result;
}
