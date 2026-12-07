/*
 * XREFs of PciCtrlQueryCxlHostBridgePath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCxlGetHostBridgePath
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
    {
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
    }
  }
  return HostBridgePath;
}
