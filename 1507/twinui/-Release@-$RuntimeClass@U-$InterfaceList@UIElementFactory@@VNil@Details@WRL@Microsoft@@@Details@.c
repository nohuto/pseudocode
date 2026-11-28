/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A9540
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A943C (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCSwitchItemElementFactory@@UEAAPEAXI@Z @ 0x1800A9660 (--_GCSwitchItemElementFactory@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CSwitchItemElementFactory *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CSwitchItemElementFactory *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CSwitchItemElementFactory *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CSwitchItemElementFactory *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
      if ( v4 == CSwitchItemElementFactory::`scalar deleting destructor' )
        CSwitchItemElementFactory::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
