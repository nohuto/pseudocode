/*
 * XREFs of ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetDefaultSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  int ViewMode; // eax
  struct IViewSettings *v5; // rcx
  HWND v6; // rcx
  HWND v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  ViewMode = IViewSettings_GetViewMode(this[172]);
  v5 = this[161];
  if ( v5 && (unsigned int)(ViewMode - 5) > 2 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)v5 + 72LL))(v5, a2, &a2->y);
  }
  else
  {
    v6 = (HWND)this[88];
    v9 = 0;
    SHLogicalToPhysicalDPIMetric(v6, 0x26u, &v9);
    a2->x = v9;
    v7 = (HWND)this[88];
    v9 = 0;
    SHLogicalToPhysicalDPIMetric(v7, 0x27u, &v9);
    a2->y = v9;
  }
  return 0LL;
}
