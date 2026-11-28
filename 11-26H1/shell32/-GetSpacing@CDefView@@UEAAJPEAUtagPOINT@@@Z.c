/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18033D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800427C0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax

  if ( !a2 )
    return !CDefView::_IsPositionedView((CDefView *)(this - 1));
  if ( this[161] )
  {
    v4 = IViewSettings_GetViewMode(this[172]) - 1;
    if ( !v4
      || (v5 = v4 - 1) != 0
      && (v6 = v5 - 1) != 0
      && (v7 = v6 - 1) != 0
      && ((v8 = v7 - 1) == 0 || (v9 = v8 - 1) != 0 && v9 != 2) )
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[161] + 64LL))(
        this[161],
        a2,
        &a2->y);
    }
    else
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[161] + 72LL))(
        this[161],
        a2,
        &a2->y);
    }
    return !CDefView::_IsPositionedView((CDefView *)(this - 1));
  }
  return 2147500037LL;
}
