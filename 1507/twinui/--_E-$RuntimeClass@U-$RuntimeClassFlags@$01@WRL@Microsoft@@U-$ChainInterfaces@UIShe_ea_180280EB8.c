/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@23@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UIFolderWithGrepConfiguration@@UISetWrapperFolder@@UIAliasedNamespace@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180280EB8
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@23@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UIFolderWithGrepConfiguration@@UISetWrapperFolder@@UIAliasedNamespace@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@WDA@EAAPEAXI@Z @ 0x1801523C0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIShellFolder2@@UI.c)
 * Callees:
 *     ??1?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ @ 0x1801B9634 (--1-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,CAppShellFolderBase<CAppsFolderItemIDFactory,3>,IFolderWithGrepConfiguration,ISetWrapperFolder,IAliasedNamespace,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[25] = -1073741823;
  CAppShellFolderBase<CAppsFolderItemIDFactory,3>::~CAppShellFolderBase<CAppsFolderItemIDFactory,3>((__int64)(a1 + 12));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
