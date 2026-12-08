/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1?$ComPtr@UIDefaultFolderMenuGetStateFromWrapperInstances@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_010207807052c40a6e15eac9f920b837_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(IUnknown *a1)
{
  __int64 result; // rax
  struct IUnknownVtbl *lpVtbl; // rcx

  result = 0LL;
  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    a1->lpVtbl = 0LL;
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return result;
}
