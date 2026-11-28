/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007BD10
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F37BC (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015D250 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_18015D250.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015D260 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_18015D260.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18015D270 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_18015D270.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18015D280 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_18015D280.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@UISearchPanePreloader@@U?$InterfaceList@UIAppVisibilityEvents@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18015D290 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_18015D290.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<ISearchPanePreloader,Microsoft::WRL::Details::InterfaceList<IAppVisibilityEvents,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 92), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
