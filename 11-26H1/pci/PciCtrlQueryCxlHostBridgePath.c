/*
 * XREFs of PciCtrlQueryCxlHostBridgePath @ 0x140077584
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     PciCxlGetHostBridgePath @ 0x14002A2BC (PciCxlGetHostBridgePath.c)
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 */

__int64 __fastcall PciCtrlQueryCxlHostBridgePath(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v3; // rbx
  bool v4; // cf
  unsigned int HostBridgePath; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  ULONG v8; // [rsp+30h] [rbp+8h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  v3 = *(_DWORD **)(a1 + 24);
  RemoveLock = 0LL;
  v4 = *(_DWORD *)(v1 + 16) < 0x204u;
  v8 = *(_DWORD *)(v1 + 8);
  if ( v4 )
  {
    return (unsigned int)-1073741808;
  }
  else
  {
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(v3, &RemoveLock);
    if ( DeviceByDeviceIdentifier )
    {
      HostBridgePath = PciCxlGetHostBridgePath(DeviceByDeviceIdentifier, v3, &v8);
      *(_QWORD *)(a1 + 56) = v8;
      *(_DWORD *)(a1 + 48) = HostBridgePath;
    }
    else
    {
      HostBridgePath = -1073741810;
    }
    if ( RemoveLock )
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
  }
  return HostBridgePath;
}
