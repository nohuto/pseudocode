/*
 * XREFs of PciCtrlHandleDeviceResetSrrsInterface @ 0x140077250
 * Callers:
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 *     PciReenumerateSelfInterface_Constructor @ 0x140084390 (PciReenumerateSelfInterface_Constructor.c)
 *     PciGetDeviceInterface @ 0x14008BAEC (PciGetDeviceInterface.c)
 */

__int64 __fastcall PciCtrlHandleDeviceResetSrrsInterface(
        __int64 a1,
        char a2,
        __int64 a3,
        _BYTE *a4,
        _DWORD *a5,
        NTSTRSAFE_PWSTR pszDest)
{
  int DeviceInterface; // eax
  unsigned int v10; // ebx
  void (__fastcall *v12)(_QWORD); // rax

  *a4 = 0;
  *a5 &= ~0x20u;
  if ( *(_DWORD *)(a1 + 4) == 1 )
    DeviceInterface = PciGetDeviceInterface(
                        *(_QWORD *)(a1 + 128),
                        (unsigned int)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD,
                        1,
                        (_DWORD)a4,
                        40,
                        a3);
  else
    DeviceInterface = PciReenumerateSelfInterface_Constructor(a1, 0, 1, 40, a3);
  v10 = DeviceInterface;
  if ( DeviceInterface >= 0 )
  {
    v12 = *(void (__fastcall **)(_QWORD))(a3 + 32);
    *a4 = 1;
    if ( v12 )
    {
      *a5 |= 0x20u;
      if ( !a2 )
        v12(*(_QWORD *)(a3 + 8));
      return 0LL;
    }
    else
    {
      PciCtrlSetMessage(pszDest, L"Bogus REENUMERATE_SELF_INTERFACE_STANDARD found for the device.");
      return 3221225473LL;
    }
  }
  else
  {
    PciCtrlSetMessage(pszDest, L"Failed to query SRRS interface, Status = 0x%x.");
    return v10;
  }
}
