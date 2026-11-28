/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmClient@Environment@SystemSettings@@U?$InterfaceList@UIWcmListenerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800263D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A47C8 (-InternalRelease@-$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmClient@Environment@SystemSettings@@U?$InterfaceList@UIWcmListenerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801758E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmClient@Environment@SystemSettings@@U-_ea_1801758E0.c)
 * Callees:
 *     ??_EWcmClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x1800264F0 (--_EWcmClient@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::IWcmClient,Microsoft::WRL::Details::InterfaceList<IWcmListenerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        SystemSettings::Environment::WcmClient *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(SystemSettings::Environment::WcmClient *__hidden, unsigned int); // rdi
  void (__fastcall *v5)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (SystemSettings::Environment::WcmClient *)((char *)this + 20),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(SystemSettings::Environment::WcmClient *__hidden, unsigned int))(*(_QWORD *)this
                                                                                                  + 56LL);
      if ( v4 == SystemSettings::Environment::WcmClient::`vector deleting destructor' )
        SystemSettings::Environment::WcmClient::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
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
