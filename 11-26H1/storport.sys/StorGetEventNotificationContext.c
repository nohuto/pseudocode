/*
 * XREFs of StorGetEventNotificationContext
 * Callers:
 *     StorCancelStorageNotificationIrp
 *     StorDeleteStorageNotification
 *     StorDisableStorageNotification
 *     StorEnableStorageNotification
 *     StorGetStorageNotificationInfo
 *     StorNotificationFreeCallerContextWorker
 *     StorProcessNotification
 *     StorProcessNotificationWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall StorGetEventNotificationContext(PDEVICE_OBJECT a1)
{
  __int64 result; // rax
  _QWORD *DeviceExtension; // rcx

  result = 0LL;
  if ( a1 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( *(_DWORD *)DeviceExtension == 1094997074 )
    {
      if ( DeviceExtension )
      {
        return DeviceExtension[784];
      }
    }
    else if ( *(_DWORD *)DeviceExtension == 1314275652 && DeviceExtension )
    {
      return DeviceExtension[179];
    }
  }
  return result;
}
