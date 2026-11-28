/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800065C0
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180006B90 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180036C88 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     IUnknown_ServiceExists @ 0x180062E94 (IUnknown_ServiceExists.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180160C50 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180160C50.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180160C60 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180160C60.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180160C70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180160C70.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180160C80 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180160C80.c)
 * Callees:
 *     ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x180022520 (--_ECSourceViewSizePreference@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CSourceViewSizePreference *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CSourceViewSizePreference *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CSourceViewSizePreference *)((char *)this + 84), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CSourceViewSizePreference *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
      if ( v4 == CSourceViewSizePreference::`vector deleting destructor' )
        CSourceViewSizePreference::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
