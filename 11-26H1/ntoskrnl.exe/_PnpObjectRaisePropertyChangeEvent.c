/*
 * XREFs of _PnpObjectRaisePropertyChangeEvent
 * Callers:
 *     _CmAddPanelDeviceWorker
 *     _CmRaisePropertyChangeEvent
 *     _CmRemovePanelDeviceWorker
 *     _CmSetDeviceMappedProperty
 *     _CmSetInstallerClassMappedProperty
 *     _CmSetInterfaceClassMappedProperty
 *     _PnpSetObjectPropertyWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     _PnpInstallerClassRaisePropertyChangeEventWorker
 *     _PnpInterfaceClassRaisePropertyChangeEventWorker
 *     _PnpInterfaceRaisePropertyChangeEventWorker
 */

char __fastcall PnpObjectRaisePropertyChangeEvent(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6)
{
  char result; // al
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 496) )
  {
    switch ( (_DWORD)a3 )
    {
      case 1:
        return PnpDeviceRaisePropertyChangeEventWorker(a1, a2, a4, a5, (const DEVPROPKEY *)a6, *(_QWORD *)(a1 + 496));
      case 2:
        return PnpInstallerClassRaisePropertyChangeEventWorker(
                 a1,
                 (__int64)a2,
                 (__int64)a4,
                 a5,
                 a6,
                 *(_QWORD *)(a1 + 496));
      case 3:
        return PnpInterfaceRaisePropertyChangeEventWorker(
                 a1,
                 (__int64)a2,
                 (__int64)a4,
                 a5,
                 (const DEVPROPKEY *)a6,
                 *(_QWORD *)(a1 + 496));
      case 4:
        return PnpInterfaceClassRaisePropertyChangeEventWorker(
                 a1,
                 (__int64)a2,
                 (__int64)a4,
                 a5,
                 a6,
                 *(_QWORD *)(a1 + 496));
      default:
        v7[1] = a5;
        v7[2] = a6;
        v7[0] = a4;
        return guard_dispatch_icall_no_overrides(a1, a2, a3, 4LL, v7);
    }
  }
  return result;
}
