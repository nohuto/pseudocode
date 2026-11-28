/*
 * XREFs of ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98
 * Callers:
 *     ?FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDD10 (-FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0 (-OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CViewSwitchButtonManager::OnInput(CViewSwitchButtonManager *this, struct DirectUI::InputEvent *a2)
{
  int v3; // ecx
  char v5; // di
  int v6; // ecx
  struct DirectUI::Element *v7; // rcx
  int v8; // eax
  struct DirectUI::Element *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  tagPOINT Points; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  *((_BYTE *)this + 91) = 0;
  v3 = *((_DWORD *)a2 + 4);
  v5 = 1;
  if ( v3 )
  {
    v6 = v3 - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        *((_BYTE *)this + 84) = 0;
        *((_BYTE *)this + 91) = 1;
        if ( *((_DWORD *)a2 + 5) != 1 )
          goto LABEL_20;
      }
    }
    else
    {
      v7 = (struct DirectUI::Element *)*((_QWORD *)this + 2);
      if ( !v7 || !CanShowFocusRect(v7) )
        v5 = 0;
      *((_BYTE *)this + 84) = v5;
    }
    goto LABEL_19;
  }
  v8 = *((_DWORD *)a2 + 5);
  if ( !v8 )
  {
    v9 = *(struct DirectUI::Element **)a2;
    Points = 0LL;
    v12 = 0LL;
    DUI_GetElementScreenBounds(v9, &Points);
    LODWORD(v10) = Points.x + *((_QWORD *)a2 + 4);
    HIDWORD(v10) = Points.y + HIDWORD(*((_QWORD *)a2 + 4));
    if ( *(_QWORD *)((char *)this + 68) == v10 )
      v5 = 0;
    else
      *((_BYTE *)this + 84) = 1;
    *(_QWORD *)((char *)this + 68) = v10;
LABEL_18:
    if ( !v5 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( v8 == 5 || v8 == 8 )
  {
    *((_BYTE *)this + 84) = 1;
    goto LABEL_18;
  }
LABEL_19:
  CViewSwitchButtonManager::_AdjustButtonVisibility(this, *((_BYTE *)this + 91));
LABEL_20:
  if ( !*((_DWORD *)a2 + 5) )
    *((_BYTE *)this + 84) = *((_BYTE *)this + 87);
}
