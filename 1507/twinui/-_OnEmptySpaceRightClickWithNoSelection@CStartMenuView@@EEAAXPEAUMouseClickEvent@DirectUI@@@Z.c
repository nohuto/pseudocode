/*
 * XREFs of ?_OnEmptySpaceRightClickWithNoSelection@CStartMenuView@@EEAAXPEAUMouseClickEvent@DirectUI@@@Z @ 0x1802C7770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CStartMenuView::_OnEmptySpaceRightClickWithNoSelection(
        CStartMenuView *this,
        struct DirectUI::MouseClickEvent *a2)
{
  struct DirectUI::Element *v3; // rcx
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h]
  tagPOINT Points[2]; // [rsp+28h] [rbp-20h] BYREF

  v5 = *((_DWORD *)a2 + 8);
  v6 = *((_DWORD *)a2 + 9);
  v3 = *(struct DirectUI::Element **)a2;
  *(_OWORD *)&Points[0].x = 0LL;
  if ( (int)DUI_GetElementScreenBounds(v3, Points) >= 0 )
  {
    v5 += Points[0].x;
    v4 = *((_QWORD *)this + 173);
    v6 += Points[0].y;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v5);
  }
}
