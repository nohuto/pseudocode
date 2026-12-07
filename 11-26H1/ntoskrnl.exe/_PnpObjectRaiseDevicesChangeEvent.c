/*
 * XREFs of _PnpObjectRaiseDevicesChangeEvent
 * Callers:
 *     _CmAddDeviceToContainer
 *     _CmAddPanelDevice
 *     _CmRemoveDeviceFromContainer
 *     _CmRemovePanelDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpContainerRaiseDevicesChangeEvent
 */

void __fastcall PnpObjectRaiseDevicesChangeEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11

  v3 = *(_QWORD *)(a1 + 496);
  if ( v3 )
  {
    if ( (_DWORD)a3 == 5 )
    {
      PnpContainerRaiseDevicesChangeEvent(a1, a2, v3);
    }
    else
    {
      if ( (_DWORD)a3 == 6 )
      {
        a3 = 6LL;
      }
      guard_dispatch_icall_no_overrides(a1, a2, a3);
    }
  }
}
