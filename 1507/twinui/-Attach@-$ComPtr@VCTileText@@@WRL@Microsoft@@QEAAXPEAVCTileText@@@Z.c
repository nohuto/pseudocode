/*
 * XREFs of ?Attach@?$ComPtr@VCTileText@@@WRL@Microsoft@@QEAAXPEAVCTileText@@@Z @ 0x180310E08
 * Callers:
 *     ??$Make@VCTileText@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileText@@@12@XZ @ 0x1803102BC (--$Make@VCTileText@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileText@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCTileText@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180310814 (--$MakeAndInitialize@VCTileText@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppSpaceText@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180311580 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppSpaceText@@U-$InterfaceList@UIPersist_ea_180311580.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTileText>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpaceText,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  *a1 = a2;
  return result;
}
