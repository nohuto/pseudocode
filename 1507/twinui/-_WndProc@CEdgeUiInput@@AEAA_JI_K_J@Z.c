/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180045730 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180008AE8 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180008BC4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18000A210 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z @ 0x1801B90C4 (-_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801B9134 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C434 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C4B4 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x18024C55C (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x18024C598 (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C634 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C6B4 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C9D0 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CABC (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CCC0 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CDDC (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x18024D04C (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 */

LRESULT __fastcall CEdgeUiInput::_WndProc(CEdgeUiInput *this, UINT Msg, HDC a3, signed __int64 lpString1)
{
  __int64 v4; // r14
  tagPOINT v10; // rbx
  bool v11; // al
  void *v12; // rcx
  __int64 (__fastcall *v13)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT); // r14
  HDC hdc; // rbx
  unsigned int v15; // r8d
  bool v16; // dl
  unsigned int v17; // ebx
  HWND v18; // rcx
  unsigned int v19; // ebx
  HWND v20; // rcx
  int v21; // eax
  unsigned __int64 v22; // r13
  HWND v23; // rcx
  int v24; // edi
  void *ppvOut; // [rsp+30h] [rbp-79h] BYREF
  bool v26; // [rsp+38h] [rbp-71h]
  tagPOINT Point; // [rsp+40h] [rbp-69h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+50h] [rbp-59h] BYREF
  tagRECT rect; // [rsp+A0h] [rbp-9h] BYREF

  v4 = 0LL;
  if ( Msg < 0x113 && Msg >= 0x22 )
    goto LABEL_3;
  if ( Msg <= 0x200 )
  {
    if ( Msg == 512 )
    {
      if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
        && (*((_BYTE *)this + 128) || ((unsigned __int8)a3 & 0x13) == 0) )
      {
        LODWORD(ppvOut) = (__int16)lpString1;
        HIDWORD(ppvOut) = SWORD1(lpString1);
        CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 1);
      }
      return v4;
    }
    if ( Msg > 0x14 )
    {
      switch ( Msg )
      {
        case 0x1Au:
          if ( *((_DWORD *)this + 28)
            || !lpString1
            || CompareStringOrdinal((LPCWCH)lpString1, -1, L"SettingsCacheChangeMessage", -1, 1) != 2 )
          {
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0LL);
          break;
        case 0x21u:
          return 3LL;
        case 0x113u:
          if ( a3 != *((HDC *)this + 18) )
          {
            if ( a3 == *((HDC *)this + 19) )
            {
              v15 = 0;
              v16 = 0;
LABEL_63:
              CEdgeUiInput::_SetTemporaryDisableTimer(this, v16, v15);
            }
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          v26 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
          if ( !GetPhysicalCursorPos(&Point) )
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          v10 = Point;
          *(_QWORD *)&rect.left = 0LL;
          v11 = *((_DWORD *)this + 42) != Point.x || *((_DWORD *)this + 43) != Point.y;
          v12 = (void *)*((_QWORD *)this + 11);
          *((tagPOINT *)this + 21) = Point;
          ppvOut = v12;
          if ( v12 )
          {
            if ( v26 )
            {
              (*(void (__fastcall **)(void *, tagPOINT))(*(_QWORD *)v12 + 48LL))(ppvOut, v10);
            }
            else if ( v11 || rect.top )
            {
              v13 = *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v12 + 40LL);
              if ( v13 == CEdgeInvoker::ObservedMouseMove )
                CEdgeInvoker::ObservedMouseMove((CEdgeInvoker *)v12, v10, 0LL);
              else
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(ppvOut, v10, 0LL);
            }
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          if ( !*((_BYTE *)this + 134) || !v11 || CEdgeUiInput::_IsPointInWindow(this, v10) )
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          ppvOut = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, &ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, (char *)this + 16);
            CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
          }
          break;
        default:
          goto LABEL_3;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
    }
    switch ( Msg )
    {
      case 0x14u:
        return 1LL;
      case 1u:
        SetLayeredWindowAttributes(*((HWND *)this + 15), 0, 1u, 2u);
        SetPropW(*((HWND *)this + 15), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
        RegisterDragDrop(*((HWND *)this + 15), (LPDROPTARGET)this + 3);
        return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
      case 2u:
        if ( *((_QWORD *)this + 18) )
          CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
        RevokeDragDrop(*((HWND *)this + 15));
        return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
      case 5u:
        if ( IsIconic(*((HWND *)this + 15)) )
          ShowWindow(*((HWND *)this + 15), 4);
        return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
    }
    if ( Msg != 15 )
      goto LABEL_3;
LABEL_36:
    if ( a3 )
    {
      CEdgeUiInput::_OnPaint(this, a3);
    }
    else
    {
      BeginPaint(*((HWND *)this + 15), &Paint);
      hdc = Paint.hdc;
      if ( GetClipBox(Paint.hdc, &rect) == 1 )
        GetClientRect(*((HWND *)this + 15), &rect);
      SHFillRectClr(hdc, &rect, 0LL);
      EndPaint(*((HWND *)this + 15), &Paint);
    }
    return v4;
  }
  if ( Msg <= 0x318 )
  {
    if ( Msg != 792 )
    {
      switch ( Msg )
      {
        case 0x201u:
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
            CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)ppvOut);
          else
            CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 0);
          return v4;
        case 0x202u:
          if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
          {
            LODWORD(ppvOut) = (__int16)lpString1;
            HIDWORD(ppvOut) = SWORD1(lpString1);
            CEdgeUiInput::_OnMouseUp(this, (struct tagPOINT)ppvOut);
          }
          return v4;
        case 0x215u:
          if ( *((_BYTE *)this + 128) )
          {
            if ( *((_QWORD *)this + 11) )
            {
              ppvOut = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, &ppvOut) >= 0 )
                (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, (char *)this + 16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
            }
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          return v4;
        case 0x23Du:
          v15 = (unsigned __int16)lpString1;
          v16 = 1;
          goto LABEL_63;
        case 0x241u:
        case 0x242u:
        case 0x243u:
        case 0x249u:
        case 0x24Au:
        case 0x24Bu:
        case 0x24Du:
        case 0x24Eu:
        case 0x24Fu:
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3) )
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          return v4;
        case 0x245u:
          v19 = (unsigned __int16)a3;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          v21 = (__int16)lpString1;
          v22 = (unsigned __int64)lpString1 >> 16;
          HIDWORD(ppvOut) = (__int16)v22;
          LODWORD(ppvOut) = v21;
          if ( *((_DWORD *)this + 42) != v21 || *((_DWORD *)this + 43) != (__int16)v22 )
          {
            v23 = (HWND)*((_QWORD *)this + 15);
            *((_QWORD *)this + 21) = ppvOut;
            ScreenToClient(v23, (LPPOINT)&ppvOut);
            v24 = *((unsigned __int8 *)this + 130);
            CEdgeUiInput::_OnPointerUpdate(this, v19, (struct tagPOINT)ppvOut);
            if ( *((_DWORD *)this + 28) == 2 && !v24 && *((_BYTE *)this + 130) && *((_QWORD *)this + 9) )
              goto LABEL_80;
          }
          return v4;
        case 0x246u:
          v19 = (unsigned __int16)a3;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          v20 = (HWND)*((_QWORD *)this + 15);
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          *((_DWORD *)this + 43) = 0x80000000;
          *((_DWORD *)this + 42) = 0x80000000;
          ScreenToClient(v20, (LPPOINT)&ppvOut);
          CEdgeUiInput::_OnPointerDown(this, v19, (struct tagPOINT)ppvOut);
          if ( *((_BYTE *)this + 129) && *((_QWORD *)this + 9) && *((_DWORD *)this + 28) <= 1u )
LABEL_80:
            DwmShowContact(v19, 0LL);
          break;
        case 0x247u:
          v17 = (unsigned __int16)a3;
          if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)a3)
            || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
          {
            return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
          }
          v18 = (HWND)*((_QWORD *)this + 15);
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          ScreenToClient(v18, (LPPOINT)&ppvOut);
          CEdgeUiInput::_OnPointerUp(this, v17, (struct tagPOINT)ppvOut);
          break;
        case 0x24Cu:
          if ( *((_BYTE *)this + 129) )
          {
            ppvOut = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 8, &ppvOut) >= 0 )
              (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, (char *)this + 16);
            CEdgeUiInput::_CancelTouchDrag(this);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
          }
          break;
        case 0x2A1u:
          LODWORD(ppvOut) = (__int16)lpString1;
          HIDWORD(ppvOut) = SWORD1(lpString1);
          CEdgeUiInput::_OnMouseHover(this, (struct tagPOINT)ppvOut);
          return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
        case 0x2A3u:
          CEdgeUiInput::_OnMouseLeave(this);
          return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
        case 0x2CCu:
          v4 = 65537LL;
          break;
        default:
          goto LABEL_3;
      }
      return v4;
    }
    goto LABEL_36;
  }
LABEL_3:
  if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    return DefWindowProcW(*((HWND *)this + 15), Msg, (WPARAM)a3, lpString1);
  GetPhysicalCursorPos((LPPOINT)&rect);
  if ( *((HWND *)this + 15) != WindowFromPhysicalPoint(*(POINT *)&rect.left) && GetCapture() != *((HWND *)this + 15) )
    CEdgeUiInput::_OnMouseLeave(this);
  return v4;
}
