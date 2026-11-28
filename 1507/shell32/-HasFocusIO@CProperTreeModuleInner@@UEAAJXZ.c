/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x1800FDA90
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800FE4B0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x1800FDAB4 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(CProperTreeModuleInner *this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)((char *)this - 232)) == 0;
}
