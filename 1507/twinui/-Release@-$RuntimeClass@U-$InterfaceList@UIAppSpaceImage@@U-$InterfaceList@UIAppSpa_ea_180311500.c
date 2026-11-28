/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311500
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180154650 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpaceImageUpdate.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180154660 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180154660.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180154670 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180154670.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180154680 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180154680.c)
 *     ??$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180310770 (--$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?Attach@?$ComPtr@VCTileImage@@@WRL@Microsoft@@QEAAXPEAVCTileImage@@@Z @ 0x180310DD4 (-Attach@-$ComPtr@VCTileImage@@@WRL@Microsoft@@QEAAXPEAVCTileImage@@@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?Load@CSubtile@@UEAAJPEAUIStream@@@Z @ 0x180316C00 (-Load@CSubtile@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceImage,Microsoft::WRL::Details::InterfaceList<IAppSpaceImageUpdate,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 60), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
