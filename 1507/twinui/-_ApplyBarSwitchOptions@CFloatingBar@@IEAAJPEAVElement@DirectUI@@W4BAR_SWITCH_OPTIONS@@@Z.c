/*
 * XREFs of ?_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804345E8
 * Callers:
 *     ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0 (-AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431EE0 (-OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x18042F66C (--$FindDescendentElement@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 */

__int64 __fastcall CFloatingBar::_ApplyBarSwitchOptions(__int64 a1, struct DirectUI::Element *a2, char a3)
{
  unsigned int v3; // r14d
  struct DirectUI::Element *v7; // rax
  DirectUI::TouchEdit2 *v8; // rsi
  __int64 LayoutTypeForCurrentViewStateAndWidth; // rsi
  unsigned __int16 ID; // bx
  const unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // bx

  v3 = 0;
  if ( (a3 & 3) != 0 )
  {
    v7 = FindDescendentElement<DirectUI::TouchEdit2>(a2);
    v8 = v7;
    if ( v7 )
    {
      if ( (a3 & 1) != 0 )
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 168LL))(v7);
      if ( (a3 & 2) != 0 )
        v3 = DirectUI::TouchEdit2::SelectAll(v8);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    LayoutTypeForCurrentViewStateAndWidth = (int)CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth(a1);
    if ( (a3 & 4) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"UNCBar") )
      {
        v11 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth];
        goto LABEL_20;
      }
LABEL_11:
      v11 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 6];
LABEL_20:
      DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 48), v11);
      return v3;
    }
    if ( (a3 & 8) != 0 )
    {
      v12 = DirectUI::Element::GetID(a2);
      if ( v12 != (unsigned __int16)StrToID(L"UNCBar") )
      {
        v11 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 3];
        goto LABEL_20;
      }
      goto LABEL_11;
    }
    if ( (a3 & 0x10) != 0 )
    {
      v13 = DirectUI::Element::GetID(a2);
      if ( v13 == (unsigned __int16)StrToID(L"UNCBar") )
        v11 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 42];
      else
        v11 = off_18069CE60[LayoutTypeForCurrentViewStateAndWidth + 39];
      goto LABEL_20;
    }
  }
  return v3;
}
