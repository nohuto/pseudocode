/*
 * XREFs of PciCtrlQueryGetCxlRegisterLocatorDvsec @ 0x140077770
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     PciCxlGetRegisterLocatorDvsec @ 0x14002A428 (PciCxlGetRegisterLocatorDvsec.c)
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 */

__int64 __fastcall PciCtrlQueryGetCxlRegisterLocatorDvsec(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v3; // rcx
  bool v4; // cf
  unsigned int RegisterLocatorDvsec; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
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
      RegisterLocatorDvsec = PciCxlGetRegisterLocatorDvsec(
                               DeviceByDeviceIdentifier,
                               *(unsigned __int8 **)(a1 + 24),
                               &v8);
      *(_QWORD *)(a1 + 56) = v8;
      *(_DWORD *)(a1 + 48) = RegisterLocatorDvsec;
    }
    else
    {
      RegisterLocatorDvsec = -1073741127;
    }
    if ( RemoveLock )
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
  }
  return RegisterLocatorDvsec;
}
