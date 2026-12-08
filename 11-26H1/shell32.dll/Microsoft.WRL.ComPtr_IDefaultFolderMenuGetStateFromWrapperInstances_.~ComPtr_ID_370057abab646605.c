/*
 * XREFs of ??1?$ComPtr@UIDefaultFolderMenuGetStateFromWrapperInstances@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_010207807052c40a6e15eac9f920b837_::operator()_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$10
 *     _CRegistryVerbsContextMenu::QueryContextMenu_::_1_::dtor$1
 *     _InvokeContextMenuWithTipTest_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDefaultFolderMenuGetStateFromWrapperInstances>::~ComPtr<IDefaultFolderMenuGetStateFromWrapperInstances>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)a1);
}
