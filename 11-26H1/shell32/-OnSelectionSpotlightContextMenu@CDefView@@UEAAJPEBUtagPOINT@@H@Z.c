/*
 * XREFs of ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x180340B50
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800B3DA8 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800B5A64 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::OnSelectionSpotlightContextMenu(CDefView *this, struct tagPOINT *a2, int a3)
{
  struct IUnknown **v3; // rdi
  __int64 result; // rax

  v3 = (struct IUnknown **)((char *)this - 488);
  *((_BYTE *)this + 1584) = a3 != 0;
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 488)) )
    CDefView::DoSelectionContextMenu(v3, a2, 0);
  result = 0LL;
  *((_BYTE *)this + 1584) = 0;
  return result;
}
