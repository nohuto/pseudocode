/*
 * XREFs of ?HasFocusIO@CProperTreeModuleInner@@UEAAJXZ @ 0x18017D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ @ 0x18017D1C8 (-_FolderTreeHasFocus@CProperTreeModuleInner@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CProperTreeModuleInner::HasFocusIO(CProperTreeModuleInner *this)
{
  return (unsigned int)CProperTreeModuleInner::_FolderTreeHasFocus((CProperTreeModuleInner *)((char *)this - 240)) == 0;
}
