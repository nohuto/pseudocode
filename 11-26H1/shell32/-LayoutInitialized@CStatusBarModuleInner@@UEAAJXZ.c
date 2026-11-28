/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x1803BB610
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180167218 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18017E64C (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::LayoutInitialized(IUnknown **this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)(this - 28);
  CStatusBarModuleInner::_UpdateVisibility(this - 28, 1);
  CStatusBarModuleInner::_UpdateViewButtons(v1);
  CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v1);
  return 0LL;
}
