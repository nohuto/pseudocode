/*
 * XREFs of PiSendTargetDeviceRemoveCanceledNotification
 * Callers:
 *     PiProcessQueryAndCancelRemoval
 *     PipSendTargetDeviceQueryRemoveNotification
 * Callees:
 *     PnpNotifyTargetDeviceChange
 */

__int64 __fastcall PiSendTargetDeviceRemoveCanceledNotification(__int64 a1, unsigned int a2)
{
  unsigned int i; // ebx
  struct _DEVICE_OBJECT *v5; // rdx
  _DWORD *DeviceNode; // rcx
  int v7; // r8d
  __int64 result; // rax

  if ( a2 )
  {
    for ( i = 0; i < a2; ++i )
    {
      v5 = *(struct _DEVICE_OBJECT **)(a1 + 8LL * (a2 - i - 1));
      if ( v5 )
      {
        DeviceNode = v5->DeviceObjectExtension->DeviceNode;
        if ( DeviceNode )
        {
          v7 = DeviceNode[75];
          result = (unsigned int)(v7 - 769);
          if ( (unsigned int)result <= 3 || v7 == 788 )
          {
            continue;
          }
        }
      }
      result = PnpNotifyTargetDeviceChange(&GUID_TARGET_DEVICE_REMOVE_CANCELLED, v5, 0LL, 0LL);
    }
  }
  return result;
}
