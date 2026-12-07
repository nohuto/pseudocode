/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(CProperTreeModuleInner *this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)((char *)this - 240)) == 0;
}
