/*
 * XREFs of ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1800A1500
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009F0D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x1800A0290 (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWcmListener::s_WnfNotificationDeliveryThread(CWcmListener *this)
{
  char v2; // si
  HRESULT v3; // eax
  volatile int *v4; // rdx
  __int64 (__fastcall *v5)(CWcmListener *, volatile int *); // rdi

  v2 = 1;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 >= 0 )
    goto LABEL_2;
  v2 = 0;
  if ( v3 == -2147417850 )
    v3 = 0;
  if ( v3 >= 0 )
  {
LABEL_2:
    CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(this);
    v5 = *(__int64 (__fastcall **)(CWcmListener *, volatile int *))(*(_QWORD *)this + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        this,
        v4);
    else
      ((void (__fastcall *)(CWcmListener *))v5)(this);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
