/*
 * XREFs of PnpSetDeviceAffinityThread
 * Callers:
 *     PiQueryDeviceRelations
 *     PiQueryPowerRelations
 *     PnpCallAddDevice
 *     PnpGetRelatedTargetDevice
 *     PnpProcessRelation
 *     PnpSendIrp
 * Callees:
 *     KeAndGroupAffinityEx
 *     KeQueryNodeActiveAffinity
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall PnpSetDeviceAffinityThread(PDEVICE_OBJECT a1, _GROUP_AFFINITY *a2)
{
  _DWORD *DeviceNode; // rcx
  unsigned int v5; // edx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-18h] BYREF

  Affinity = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode )
  {
    return 0LL;
  }
  v5 = DeviceNode[165];
  if ( v5 > 0xFFFFFFFD )
  {
    return 0LL;
  }
  if ( v5 >= (unsigned __int16)KeNumberNodes )
  {
    return 0LL;
  }
  KeQueryNodeActiveAffinity(*((_WORD *)DeviceNode + 330), &Affinity, 0LL);
  KeAndGroupAffinityEx(&KeActiveProcessors, &Affinity, &Affinity);
  if ( !Affinity.Mask )
  {
    return 0LL;
  }
  KeSetSystemGroupAffinityThread(&Affinity, a2);
  return 1LL;
}
