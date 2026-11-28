/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x180087D80 (--_ECGlyphButtonElement@@UEAAPEAXI@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x180096C7C (--1CShrinkButtonElement@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CSwitchThumbnailFactory *this,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  void *(__fastcall *v5)(CSwitchThumbnailFactory *__hidden, unsigned int); // rsi

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((CSwitchThumbnailFactory *)((char *)this + 12), a2);
  v4 = result;
  if ( !result )
  {
    if ( this )
    {
      v5 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*(_QWORD *)this + 128LL);
      if ( v5 == CSwitchThumbnailFactory::`vector deleting destructor' )
        CSwitchThumbnailFactory::`vector deleting destructor'(this, result + 1);
      else
        v5(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
