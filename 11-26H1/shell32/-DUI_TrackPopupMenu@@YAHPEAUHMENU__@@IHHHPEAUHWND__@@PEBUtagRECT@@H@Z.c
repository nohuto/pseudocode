/*
 * XREFs of ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x18053A77C
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180340C20 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803AD85C (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall DUI_TrackPopupMenu(HMENU a1, int a2, int a3, int a4, int a5, HWND a6, const struct tagRECT *a7, int a8)
{
  unsigned int v9; // ebx
  int SystemMetrics; // eax
  UINT v13; // edx

  v9 = a2 & 0xFFFF7FF7;
  SystemMetrics = GetSystemMetrics(40);
  if ( a8 )
    v13 = v9 | (SystemMetrics == 0 ? 8 : 0) | 0x8000;
  else
    v13 = v9 | (SystemMetrics != 0 ? 8 : 0);
  return TrackPopupMenu(a1, v13, a3, a4, 0, a6, 0LL);
}
