/*
 * XREFs of ?Attach@?$ComPtr@VCTileImage@@@WRL@Microsoft@@QEAAXPEAVCTileImage@@@Z @ 0x180310DD4
 * Callers:
 *     ??$Make@VCTileImage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileImage@@@12@XZ @ 0x18031024C (--$Make@VCTileImage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileImage@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180310770 (--$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceImage@@U?$InterfaceList@UIAppSpaceImageUpdate@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311500 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceImage@@U-$InterfaceList@UIAppSpa_ea_180311500.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTileImage>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceImage,Microsoft::WRL::Details::InterfaceList<IAppSpaceImageUpdate,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  *a1 = a2;
  return result;
}
