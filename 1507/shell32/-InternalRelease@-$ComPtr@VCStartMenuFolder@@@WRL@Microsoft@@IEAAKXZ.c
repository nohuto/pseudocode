/*
 * XREFs of ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1805A1860
 * Callers:
 *     ??$MakeAndInitialize@VCStartMenuFolder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805A02E0 (--$MakeAndInitialize@VCStartMenuFolder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 *     ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A0E50 (-CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ??$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@Z @ 0x1805A5FB4 (--$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@.c)
 *     ??_GCStartMenuFolderEnumIDList@@UEAAPEAXI@Z @ 0x1805A65A0 (--_GCStartMenuFolderEnumIDList@@UEAAPEAXI@Z.c)
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A66F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?RuntimeClassInitialize@CStartMenuFolderEnumIDList@@QEAAJPEAVCStartMenuFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805A7938 (-RuntimeClassInitialize@CStartMenuFolderEnumIDList@@QEAAJPEAVCStartMenuFolder@@PEBU_ITEMIDLIST_A.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@U?$InterfaceList@UIAliasedNamespace@@U?$InterfaceList@UIObjectWithBackReferences@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIFolderWithGrepConfiguration@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805A1D20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShell_ea_1805A1D20.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IUpdateIDList,IThumbnailHandlerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::InterfaceList<IObjectWithBackReferences,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
