/*
 * XREFs of ?GetFullTileBounds@CTileView@@UEAAXPEAUtagRECT@@@Z @ 0x1802CE3D0
 * Callers:
 *     ?GetFullTileBounds@CTileView@@WFI@EAAXPEAUtagRECT@@@Z @ 0x180153990 (-GetFullTileBounds@CTileView@@WFI@EAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120 (-DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z.c)
 */

void __fastcall CTileView::GetFullTileBounds(CTileView *this, struct tagRECT *a2)
{
  __int64 v4; // rbx
  struct CGridContent *CurrentContent; // rax
  __int64 v6; // r8
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 0LL;
  v7[1] = 0LL;
  *a2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 30) + 256LL))(*((_QWORD *)this + 30), v7) >= 0 )
  {
    if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
    {
      v4 = *((_QWORD *)this + 2 * *((int *)this + 252) + 39);
      CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
      DUI_MapElementRect(CurrentContent, v4, v6, v7, a2);
    }
  }
}
