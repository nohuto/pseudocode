/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180276F20
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x180285A88 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebp
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_9:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView((CDefView *)(this - 1)) == 0;
    return v2;
  }
  if ( this[150] )
  {
    ViewMode = IViewSettings_GetViewMode(this[161]);
    if ( ViewMode >= 2 && (ViewMode <= 4 || ViewMode == 6 || ViewMode == 8) )
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[150] + 72LL))(
        this[150],
        a2,
        &a2->y);
    else
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[150] + 64LL))(
        this[150],
        a2,
        &a2->y);
    goto LABEL_9;
  }
  return 2147500037LL;
}
