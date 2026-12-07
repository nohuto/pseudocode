/*
 * XREFs of IopGetSessionIdFromSymbolicName
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PiUEventProcessBroadcastNotifications
 *     PnpNotifyDeviceClassChange
 * Callees:
 *     IopDeviceObjectFromSymbolicName
 *     IopGetSessionIdFromPDO
 *     ObfDereferenceObject
 */

__int64 __fastcall IopGetSessionIdFromSymbolicName(unsigned __int16 *a1)
{
  unsigned int SessionIdFromPDO; // edi
  struct _DEVICE_OBJECT *v2; // rax
  struct _DEVICE_OBJECT *v3; // rbx
  _DWORD *DeviceNode; // rax

  SessionIdFromPDO = -1;
  v2 = (struct _DEVICE_OBJECT *)IopDeviceObjectFromSymbolicName(a1);
  v3 = v2;
  if ( v2 )
  {
    DeviceNode = v2->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode )
    {
      if ( (DeviceNode[99] & 0x20000) == 0 )
      {
        SessionIdFromPDO = IopGetSessionIdFromPDO(v3);
        ObfDereferenceObject(v3);
      }
    }
  }
  return SessionIdFromPDO;
}
