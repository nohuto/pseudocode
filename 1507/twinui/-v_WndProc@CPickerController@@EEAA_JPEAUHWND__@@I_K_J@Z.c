/*
 * XREFs of ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800620A8 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180415058 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?_Close@CPickerController@@AEAAJXZ @ 0x180418E48 (-_Close@CPickerController@@AEAAJXZ.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 *     ?_UpdateAtlasHints@CPickerController@@AEAAXXZ @ 0x18041F2C8 (-_UpdateAtlasHints@CPickerController@@AEAAXXZ.c)
 *     ?_UpdateComponentsOnViewStateChangeOrResize@CPickerController@@AEAAX_NH@Z @ 0x18041F420 (-_UpdateComponentsOnViewStateChangeOrResize@CPickerController@@AEAAX_NH@Z.c)
 *     ?_UpdateFloatingBarPosition@CPickerController@@AEAAJPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18041F540 (-_UpdateFloatingBarPosition@CPickerController@@AEAAJPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x18054A350 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CPickerController::v_WndProc(CPickerController *this, HWND hWnd, UINT a3, WPARAM a4, LPARAM lParam)
{
  CPickerController *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  const struct tagRECT *v13; // r8
  LONG v14; // ebx
  LONG v15; // edi
  int v16; // eax
  char v17; // dl
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  HWND v21; // rax
  __int64 v22; // rdi
  __int64 KeyFocusedElement; // rax
  HWND v24; // rax
  DirectUI::Element *v25; // rcx
  struct tagSIZE v27; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+28h] [rbp-50h] BYREF
  UINT Msg; // [rsp+30h] [rbp-48h]
  __int64 v30; // [rsp+38h] [rbp-40h]
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  RECT v32; // [rsp+50h] [rbp-28h] BYREF

  v30 = -2LL;
  Msg = a3;
  v7 = this;
  v8 = 0LL;
  if ( a3 == 6 )
  {
    v25 = (DirectUI::Element *)*((_QWORD *)this + 70);
    if ( v25 )
      DirectUI::Element::SetWindowActive(v25, a4 != 0);
    return DefWindowProcW(hWnd, Msg, a4, lParam);
  }
  if ( a3 == 7 )
  {
    v22 = *((_QWORD *)this + 70);
    if ( v22
      && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 360LL))(*((_QWORD *)this + 70))
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 70) + 424LL))(*((_QWORD *)v7 + 70)) )
    {
      KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
      if ( KeyFocusedElement )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 168LL))(KeyFocusedElement);
      }
      else if ( !*((_BYTE *)v7 + 1139) )
      {
        v24 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 70) + 360LL))(*((_QWORD *)v7 + 70));
        SetFocus(v24);
      }
    }
    return DefWindowProcW(hWnd, Msg, a4, lParam);
  }
  if ( a3 == 16 )
    goto LABEL_17;
  if ( a3 == 26 )
  {
    if ( !CImmersiveColor::IsColorSchemeChangeMessage(26, (const WCHAR *)lParam) )
      return DefWindowProcW(hWnd, Msg, a4, lParam);
    v20 = *((_QWORD *)v7 + 70);
    if ( v20 )
    {
      v21 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 360LL))(*((_QWORD *)v7 + 70));
      SendMessageW(v21, 0x1Au, a4, lParam);
    }
  }
  else
  {
    if ( a3 == 70 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this)
        && (*(_BYTE *)(lParam + 32) & 4) == 0
        && (*(int (__fastcall **)(CPickerController *, struct tagSIZE *))(*(_QWORD *)v7 + 192LL))(v7, &v27) >= 0 )
      {
        *(struct tagSIZE *)(lParam + 8) = v27;
      }
      return DefWindowProcW(hWnd, Msg, a4, lParam);
    }
    if ( a3 == 71 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this) )
      {
        if ( (*(_BYTE *)(lParam + 32) & 3) != 3 )
        {
          GetClientRect(hWnd, &Rect);
          MapWindowPoints(hWnd, 0LL, (LPPOINT)&Rect, 2u);
          v14 = Rect.right - Rect.left;
          v15 = Rect.bottom - Rect.top;
          if ( *((_QWORD *)v7 + 37) && *((_QWORD *)v7 + 85) )
          {
            CPickerController::GetMinAppSize(v7, &v27);
            v16 = v14 < v27.cx;
            v17 = v16 != *((_DWORD *)v7 + 318);
            *((_DWORD *)v7 + 318) = v16;
            CPickerController::_UpdateComponentsOnViewStateChangeOrResize(v7, v17, v14);
          }
          if ( *((_QWORD *)v7 + 70) )
          {
            if ( (GetWindowLongPtrW(*((HWND *)v7 + 86), -16) & 0x20000000) == 0 )
            {
              v27 = (struct tagSIZE)*((_QWORD *)v7 + 70);
              v28 = 0;
              DirectUI::Element::StartDefer(*(DirectUI::Element **)&v27, &v28);
              DirectUI::Element::SetWidth(*((DirectUI::Element **)v7 + 70), v14);
              DirectUI::Element::SetHeight(*((DirectUI::Element **)v7 + 70), v15);
              if ( v28 )
              {
                DirectUI::Element::EndDefer(*(DirectUI::Element **)&v27, v28);
                v28 = 0;
              }
            }
          }
          ImmersiveOwnedWindowHelper::RepositionOwnedWindows(
            *((ImmersiveOwnedWindowHelper **)v7 + 86),
            (HWND)&Rect,
            v13);
          v18 = *((_QWORD *)v7 + 96);
          if ( v18 )
            (*(void (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)v18 + 40LL))(*((_QWORD *)v7 + 96), &Rect);
          if ( *((_BYTE *)v7 + 1140) )
          {
            if ( !*((_QWORD *)v7 + 70) )
              return DefWindowProcW(hWnd, Msg, a4, lParam);
            v19 = *((_QWORD *)v7 + 106);
            if ( v19
              && (*(int (__fastcall **)(_QWORD, RECT *, struct tagSIZE *))(*(_QWORD *)v19 + 40LL))(
                   *((_QWORD *)v7 + 106),
                   &v32,
                   &v27) >= 0 )
            {
              CPickerController::_UpdateFloatingBarPosition((__int64)v7, &v32, v27.cx);
            }
          }
        }
        if ( *((_QWORD *)v7 + 70) )
          CPickerController::_UpdateAtlasHints(v7);
      }
      return DefWindowProcW(hWnd, Msg, a4, lParam);
    }
    if ( a3 != 273 )
    {
      if ( a3 != 275 )
      {
        if ( a3 == 624 )
        {
          if ( (lParam & 1) != 0 )
            KillTimer(hWnd, 0x7D1uLL);
          else
            SetTimer(hWnd, 0x7D1uLL, 0x1B7740u, 0LL);
        }
        return DefWindowProcW(hWnd, Msg, a4, lParam);
      }
      if ( a4 == 2000 )
      {
        KillTimer(hWnd, 0x7D0uLL);
        CPickerController::_SelectAllWorker(v7);
        return v8;
      }
      if ( a4 == 2001 )
      {
        KillTimer(hWnd, 0x7D1uLL);
        this = v7;
LABEL_17:
        CPickerController::_Close(this);
        return v8;
      }
      return DefWindowProcW(hWnd, Msg, a4, lParam);
    }
    switch ( (unsigned __int16)a4 )
    {
      case 1u:
        if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 11) + 32LL))((char *)this + 88) )
          (*(void (__fastcall **)(__int64, _QWORD))(*((_QWORD *)v7 + 11) + 24LL))((__int64)v7 + 88, 0LL);
        break;
      case 2u:
        if ( *((_BYTE *)this + 1130) && (v10 = *((_QWORD *)this + 97)) != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
        }
        else if ( *((_BYTE *)this + 1131) )
        {
          v11 = *((_QWORD *)this + 95);
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
        }
        else
        {
          v12 = *((_QWORD *)this + 51);
          if ( v12 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
        }
        break;
      case 3u:
        if ( !*((_BYTE *)this + 1130) && !*((_BYTE *)this + 1131) )
        {
          v9 = *((_QWORD *)this + 51);
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
        }
        break;
      default:
        return DefWindowProcW(hWnd, Msg, a4, lParam);
    }
  }
  return v8;
}
