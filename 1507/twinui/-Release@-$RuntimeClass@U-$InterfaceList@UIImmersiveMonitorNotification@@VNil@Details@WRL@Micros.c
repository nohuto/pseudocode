/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009EBB0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VMonitorEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x18009EB64 (-InternalRelease@-$ComPtr@VMonitorEventRegistration@-A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x18009EE00 (--_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        ApplicationViewCollectionRegistration *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(ApplicationViewCollectionRegistration *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (ApplicationViewCollectionRegistration *)((char *)this + 12),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(ApplicationViewCollectionRegistration *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
      if ( v4 == ApplicationViewCollectionRegistration::`vector deleting destructor' )
        ApplicationViewCollectionRegistration::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
