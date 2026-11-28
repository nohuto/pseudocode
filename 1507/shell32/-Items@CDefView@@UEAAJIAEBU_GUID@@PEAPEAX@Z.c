/*
 * XREFs of ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081C10
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180023DC8 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C368 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::Items(CDefView *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return CDefView::_GetItems((CDefView *)((char *)this - 8), a2, 0, a3, a4);
}
