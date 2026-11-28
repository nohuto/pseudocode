/*
 * XREFs of ?Attach@?$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderThumbnailProvider@@@Z @ 0x1805A66B8
 * Callers:
 *     ??$MakeAndInitialize@VCStartMenuFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805A610C (--$MakeAndInitialize@VCStartMenuFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ??$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A6258 (--$_GetThumbnailAndIconExtractor@VCStartMenuFolderThumbnailProvider@@@-$CAppShellFolderBase@VCSt.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertySheetHandler@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805B8D40 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertySheetHandler@@U-$InterfaceList@V_ea_1805B8D40.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CStartMenuFolderThumbnailProvider>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertySheetHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  *a1 = a2;
  return result;
}
