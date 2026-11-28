/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180097150
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800972B8 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18009743C (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180156930 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_180156930.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180156940 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_180156940.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180156950 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_180156950.c)
 * Callees:
 *     ??_ECPPIAllUpViewController@@UEAAPEAXI@Z @ 0x180097A40 (--_ECPPIAllUpViewController@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CPPIAllUpViewController *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CPPIAllUpViewController *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CPPIAllUpViewController *)((char *)this + 60), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CPPIAllUpViewController *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == CPPIAllUpViewController::`vector deleting destructor' )
        CPPIAllUpViewController::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
