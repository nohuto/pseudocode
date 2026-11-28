/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009F0D0
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18009EFF0 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 *     ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x1800A1450 (-s_ProcessEvent@CWcmListener@@KAKPEAX@Z.c)
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1800A1500 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBCC0 (-InternalRelease@-$ComPtr@UIWcmListener@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1800268F0 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CWcmListener *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CWcmListener *(__fastcall *v4)(CWcmListener *, char); // rdi
  void (__fastcall *v5)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CWcmListener *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CWcmListener *(__fastcall **)(CWcmListener *, char))(*(_QWORD *)this + 88LL);
      if ( v4 == CWcmListener::`scalar deleting destructor' )
        CWcmListener::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v5(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
