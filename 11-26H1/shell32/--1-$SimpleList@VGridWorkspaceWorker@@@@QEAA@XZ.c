/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x1801B5290
 * Callers:
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x1805CBB26 (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1_0 @ 0x1805CBE3E (_DesktopData--GetDesktopKey_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
