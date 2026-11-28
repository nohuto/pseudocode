/*
 * XREFs of PciCtrlQueryGetCxlDvsec0 @ 0x140077624
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     PciCxlGetDvsec0 @ 0x14002A248 (PciCxlGetDvsec0.c)
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 */

__int64 __fastcall PciCtrlQueryGetCxlDvsec0(__int64 a1)
{
  struct _IO_REMOVE_LOCK *v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // r8
  bool v5; // cf
  unsigned int v6; // esi
  unsigned int v7; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  unsigned int Dvsec0; // eax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  RemoveLock = 0LL;
  v3 = *(_QWORD *)(a1 + 184);
  v4 = *(_DWORD **)(a1 + 24);
  v5 = *(_DWORD *)(v3 + 16) < 0x204u;
  v6 = *(_DWORD *)(v3 + 8);
  v11 = v6;
  if ( v5 )
  {
    v7 = -1073741808;
  }
  else
  {
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(v4, &RemoveLock);
    if ( DeviceByDeviceIdentifier )
    {
      Dvsec0 = PciCxlGetDvsec0(DeviceByDeviceIdentifier, *(unsigned __int8 **)(a1 + 24), &v11);
      v6 = v11;
      v7 = Dvsec0;
    }
    else
    {
      v7 = -1073741127;
    }
    v2 = RemoveLock;
  }
  *(_QWORD *)(a1 + 56) = v6;
  *(_DWORD *)(a1 + 48) = v7;
  if ( v2 )
    IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  return v7;
}
