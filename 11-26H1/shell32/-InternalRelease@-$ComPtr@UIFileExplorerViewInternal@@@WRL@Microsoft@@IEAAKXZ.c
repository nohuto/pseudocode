/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021F910
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??1?$ComPtr@UIDefaultFolderMenuGetStateFromWrapperInstances@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F63C (--1-$ComPtr@UIDefaultFolderMenuGetStateFromWrapperInstances@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x18021F648 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     _lambda_010207807052c40a6e15eac9f920b837_::operator() @ 0x1802DBAB8 (_lambda_010207807052c40a6e15eac9f920b837_--operator().c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18031004C (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18033E454 (-InvokeContextMenuWithTipTest@@YA_NAEBV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMEN.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804D2E38 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804D3DF8 (-EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
