/*
 * XREFs of PciCtrlHandleDeviceResetSrrsInterface
 * Callers:
 *     PciCtrlHandleDeviceReset
 * Callees:
 *     _guard_dispatch_icall
 *     PciCtrlSetMessage
 *     PciGetDeviceInterface
 *     PciReenumerateSelfInterface_Constructor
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
  {
    DeviceInterface = PciGetDeviceInterface(
                        *(_DEVICE_OBJECT **)(a1 + 128),
                        (__int64)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD,
                        1,
                        (__int64)a4,
                        40,
                        a3);
  }
  else
  {
    DeviceInterface = PciReenumerateSelfInterface_Constructor(a1, 0LL, 1LL, 0x28u, a3);
  }
  v10 = DeviceInterface;
  if ( DeviceInterface >= 0 )
  {
    v12 = *(void (__fastcall **)(_QWORD))(a3 + 32);
    *a4 = 1;
    if ( v12 )
    {
      *a5 |= 0x20u;
      if ( !a2 )
      {
        v12(*(_QWORD *)(a3 + 8));
      }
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
    PciCtrlSetMessage(pszDest, L"Failed to query SRRS interface, Status = 0x%x.", (unsigned int)DeviceInterface);
    return v10;
  }
}
