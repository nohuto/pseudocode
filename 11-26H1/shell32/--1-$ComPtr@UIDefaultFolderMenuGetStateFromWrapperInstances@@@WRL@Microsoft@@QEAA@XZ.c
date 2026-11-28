/*
 * XREFs of ??1?$ComPtr@UIDefaultFolderMenuGetStateFromWrapperInstances@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F63C
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$10 @ 0x1805CDC51 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$10.c)
 *     _CRegistryVerbsContextMenu::QueryContextMenu_::_1_::dtor$1 @ 0x1805CE02C (_CRegistryVerbsContextMenu--QueryContextMenu_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0 @ 0x1805D11F0 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1 @ 0x1805D1202 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2 @ 0x1805D1214 (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$2.c)
 *     __lambda_010207807052c40a6e15eac9f920b837_::operator()_::_1_::dtor$0 @ 0x1805D3488 (__lambda_010207807052c40a6e15eac9f920b837_--operator()_--_1_--dtor$0.c)
 *     _InvokeContextMenuWithTipTest_::_1_::dtor$0 @ 0x1805D4E20 (_InvokeContextMenuWithTipTest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDefaultFolderMenuGetStateFromWrapperInstances>::~ComPtr<IDefaultFolderMenuGetStateFromWrapperInstances>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
}
