/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B090
 * Callers:
 *     ?InternalRelease@?$ComPtr@UILockScreenApplicationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B03C (-InternalRelease@-$ComPtr@UILockScreenApplicationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CLockScreenApplicationManager_CreateInstance @ 0x18002B500 (CLockScreenApplicationManager_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180174200 (-Release@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@D_ea_180174200.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180174210 (-Release@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@D_ea_180174210.c)
 * Callees:
 *     ??_ECLockScreenApplicationManagerBaseImplementation@@UEAAPEAXI@Z @ 0x18002B1C0 (--_ECLockScreenApplicationManagerBaseImplementation@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CLockScreenApplicationManagerBaseImplementation *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CLockScreenApplicationManagerBaseImplementation *__hidden, unsigned int); // rdi
  void (__fastcall *v5)(struct Microsoft::WRL::Details::ModuleBase *); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (CLockScreenApplicationManagerBaseImplementation *)((char *)this + 52),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CLockScreenApplicationManagerBaseImplementation *__hidden, unsigned int))(*(_QWORD *)this + 144LL);
      if ( v4 == CLockScreenApplicationManagerBaseImplementation::`vector deleting destructor' )
        CLockScreenApplicationManagerBaseImplementation::`vector deleting destructor'(this, v3 + 1);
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
