/*
 * XREFs of PiSendTargetDeviceRemoveCompleteNotification
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PnpNotifyTargetDeviceChange
 */

__int64 __fastcall PiSendTargetDeviceRemoveCompleteNotification(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct _DEVICE_OBJECT *v5; // rdx
  _DWORD *DeviceNode; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 0LL;
    do
    {
      v5 = *(struct _DEVICE_OBJECT **)(a1 + 8 * v4);
      if ( v5 )
      {
        DeviceNode = v5->DeviceObjectExtension->DeviceNode;
      }
      else
      {
        DeviceNode = 0LL;
      }
      DeviceNode[176] |= 0x4000u;
      result = PnpNotifyTargetDeviceChange(&GUID_TARGET_DEVICE_REMOVE_COMPLETE, v5, 0LL, 0LL);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < a2 );
  }
  return result;
}
