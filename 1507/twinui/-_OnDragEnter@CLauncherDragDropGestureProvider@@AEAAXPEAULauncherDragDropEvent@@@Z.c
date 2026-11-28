/*
 * XREFs of ?_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582914
 * Callers:
 *     ?OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805826E0 (-OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z @ 0x1805828AC (-_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z.c)
 *     ?_SendGestureDetected@CLauncherDragDropGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@AEBUCPoint@Geometry@@PEA_N@Z @ 0x180582AC8 (-_SendGestureDetected@CLauncherDragDropGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@AEBUCPo.c)
 */

void __fastcall CLauncherDragDropGestureProvider::_OnDragEnter(
        CLauncherDragDropGestureProvider *this,
        struct LauncherDragDropEvent *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v5; // rcx
  int v6; // edi
  int v7; // ebx
  struct DirectUI::Element *TopLevel; // rax
  _DWORD v9[4]; // [rsp+28h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 81) )
  {
    *((_BYTE *)this + 81) = 1;
    DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
    GetGadgetRect(DisplayNode, v9, 12LL);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 4);
    *(_OWORD *)&Points[0].x = 0LL;
    v6 = (v9[0] + v9[2]) / 2;
    v7 = (v9[1] + v9[3]) / 2;
    TopLevel = DirectUI::Element::GetTopLevel(v5);
    DUI_GetElementScreenBounds(TopLevel, (struct tagRECT *)Points);
    *((tagPOINT *)this + 9) = Points[0];
    *((_DWORD *)this + 18) += v6;
    *((_DWORD *)this + 19) += v7;
    if ( *((_DWORD *)a2 + 9) == 1 )
      CLauncherDragDropGestureProvider::_SendGestureDetected(this, 17LL, (char *)a2 + 40, (char *)a2 + 16);
    CLauncherDragDropGestureProvider::_SendGestureDetected(this, 13LL, (char *)a2 + 40, (char *)a2 + 16);
    CLauncherDragDropGestureProvider::_FadeTile(this, 1);
  }
}
