/*
 * XREFs of ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18003E580
 * Callers:
 *     ?s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003E4D0 (-s_WndProc@CEdgeUiInput@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z @ 0x1801D1160 (-ForwardMessage@CEdgeUiInput@@UEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EEC8 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x18003F518 (-_SampleInput@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18003F784 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18003F858 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x18003F96C (-_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1800B09E8 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1800CABA0 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D1738 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D17C8 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z @ 0x1801D190C (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AEAAHI@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D19B4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801D1AD8 (-_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801D1BE4 (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801D1CF8 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D1F64 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D20AC (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x1801D2374 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
LRESULT __fastcall CEdgeUiInput::_WndProc(
        CEdgeUiInput *this,
        UINT Msg,
        WPARAM wParam,
        unsigned __int64 pszStr1,
        bool a5)
{
  __int64 v9; // rdi
  void *v11; // rcx
  IDropTarget *v12; // rdx
  unsigned int v13; // r12d
  bool v14; // bl
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  char v17; // bl
  char *v18; // rdx
  char *v19; // rdx
  char *v20; // rdx
  HWND v21; // rbx
  char *v22; // rdx
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v24[3]; // [rsp+38h] [rbp-38h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+A8h] [rbp+38h] BYREF

  v9 = 0LL;
  if ( Msg == 675 )
  {
    if ( *((_DWORD *)this + 34) == 8 )
    {
      v26 = 1;
      v24[0] = 17LL;
      v24[1] = &v26;
      v24[2] = 4LL;
      SetWindowCompositionAttribute(*((_QWORD *)this + 18), v24);
    }
    if ( *((_QWORD *)this + 14) && !*((_QWORD *)this + 22) )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    *(_WORD *)((char *)this + 155) = 0;
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = -2147483645;
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 18);
    TrackMouseEvent(&EventTrack);
    ppvOut = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
    {
      v22 = (char *)this + 24;
      if ( !this )
        v22 = 0LL;
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, v22);
    }
    v11 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_11;
  }
  if ( Msg == 26 )
  {
    if ( !*((_DWORD *)this + 34)
      && pszStr1
      && (CompareStringOrdinal((LPCWCH)pszStr1, -1, L"SettingsCacheChangeMessage", -1, 1) == 2
       || !StrCmpICW((LPCWSTR)pszStr1, L"ConvertibleSlateMode")) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 0LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    goto LABEL_11;
  }
  if ( Msg > 0x200 )
  {
    switch ( Msg )
    {
      case 0x201u:
        LODWORD(ppvOut) = (__int16)pszStr1;
        HIDWORD(ppvOut) = SWORD1(pszStr1);
        if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
        {
          if ( a5 && *((_DWORD *)this + 34) <= 1u )
          {
            CEdgeUiInput::_OnPointerDown(this, 1u, (struct tagPOINT)ppvOut, 1);
            ppvOut = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
            {
              v18 = (char *)this + 24;
              if ( !this )
                v18 = 0LL;
              (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v18);
            }
LABEL_81:
            CEdgeUiInput::_CancelTouchDrag(this);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
          else
          {
            CEdgeUiInput::_OnMouseDown(this, (struct tagPOINT)ppvOut, a5);
          }
        }
        else
        {
          CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 0, a5);
        }
        break;
      case 0x202u:
        if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this) )
        {
          LODWORD(ppvOut) = (__int16)pszStr1;
          HIDWORD(ppvOut) = SWORD1(pszStr1);
          CEdgeUiInput::_OnMouseUp(this, (struct tagPOINT)ppvOut);
        }
        return v9;
      case 0x215u:
        if ( *((_BYTE *)this + 152) )
        {
          if ( *((_QWORD *)this + 14) )
          {
            ppvOut = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
            {
              v20 = (char *)this + 24;
              if ( !this )
                v20 = 0LL;
              (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        return v9;
      case 0x23Du:
        CEdgeUiInput::_SetTemporaryDisableTimer(this, 1, (unsigned __int16)pszStr1);
        goto LABEL_11;
      case 0x241u:
      case 0x242u:
      case 0x243u:
      case 0x249u:
      case 0x24Au:
      case 0x24Bu:
      case 0x24Du:
      case 0x24Eu:
      case 0x24Fu:
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam) )
          goto LABEL_11;
        return v9;
      case 0x245u:
        v13 = (unsigned __int16)wParam;
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_11;
        }
        LODWORD(ppvOut) = (__int16)pszStr1;
        v16 = pszStr1 >> 16;
        HIDWORD(ppvOut) = (__int16)v16;
        if ( *((_DWORD *)this + 50) != (_DWORD)ppvOut || *((_DWORD *)this + 51) != (__int16)v16 )
        {
          *((_QWORD *)this + 25) = ppvOut;
          ScreenToClient(*((HWND *)this + 18), (LPPOINT)&ppvOut);
          v17 = *((_BYTE *)this + 154);
          CEdgeUiInput::_OnPointerUpdate(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut);
          if ( *((_DWORD *)this + 34) == 2 && !v17 && *((_BYTE *)this + 154) && *((_QWORD *)this + 12) )
            goto LABEL_62;
        }
        return v9;
      case 0x246u:
        v13 = (unsigned __int16)wParam;
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_11;
        }
        LODWORD(ppvOut) = (__int16)pszStr1;
        HIDWORD(ppvOut) = SWORD1(pszStr1);
        *((_DWORD *)this + 51) = 0x80000000;
        *((_DWORD *)this + 50) = 0x80000000;
        v14 = a5;
        if ( !a5 )
        {
          v15 = *((_QWORD *)this + 15);
          if ( v15 )
            v14 = (*(unsigned __int8 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 40LL))(v15, ppvOut) != 0;
        }
        ScreenToClient(*((HWND *)this + 18), (LPPOINT)&ppvOut);
        CEdgeUiInput::_OnPointerDown(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut, v14);
        if ( *((_BYTE *)this + 153) && *((_QWORD *)this + 12) && *((_DWORD *)this + 34) <= 1u )
LABEL_62:
          DwmShowContact(v13, 0LL);
        return v9;
      case 0x247u:
        if ( !CEdgeUiInput::_IsPointerForEdgeInputRegisteredDevice(this, (unsigned __int16)wParam)
          || (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 0LL) != -1 )
        {
          goto LABEL_11;
        }
        LODWORD(ppvOut) = (__int16)pszStr1;
        HIDWORD(ppvOut) = SWORD1(pszStr1);
        ScreenToClient(*((HWND *)this + 18), (LPPOINT)&ppvOut);
        CEdgeUiInput::_OnPointerUp(this, (unsigned __int16)wParam, (struct tagPOINT)ppvOut);
        return v9;
      case 0x24Cu:
        if ( !*((_BYTE *)this + 153) )
          return v9;
        ppvOut = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &ppvOut) >= 0 )
        {
          v19 = (char *)this + 24;
          if ( !this )
            v19 = 0LL;
          (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v19);
        }
        goto LABEL_81;
      case 0x2A1u:
        LODWORD(ppvOut) = (__int16)pszStr1;
        HIDWORD(ppvOut) = SWORD1(pszStr1);
        CEdgeUiInput::_OnMouseHover(this, (struct tagPOINT)ppvOut);
        goto LABEL_11;
      case 0x2CCu:
        return 65537LL;
      default:
        goto LABEL_10;
    }
  }
  else if ( Msg == 512 )
  {
    if ( (unsigned int)CEdgeUiInput::_IsCurrentInputFromMouseOrPen(this)
      && (*((_BYTE *)this + 152) || (wParam & 0x13) == 0) )
    {
      LODWORD(ppvOut) = (__int16)pszStr1;
      HIDWORD(ppvOut) = SWORD1(pszStr1);
      CEdgeUiInput::_OnMouseMove(this, (struct tagPOINT)ppvOut, 1, a5);
    }
  }
  else
  {
    if ( Msg > 0x14 )
    {
      if ( Msg == 33 )
        return 3LL;
      if ( Msg == 275 )
      {
        if ( wParam == *((_QWORD *)this + 22) )
        {
          CEdgeUiInput::_SampleInput(this);
        }
        else if ( wParam == *((_QWORD *)this + 23) )
        {
          CEdgeUiInput::_SetTemporaryDisableTimer(this, 0, 0);
        }
        goto LABEL_11;
      }
    }
    else
    {
      switch ( Msg )
      {
        case 0x14u:
          return 1LL;
        case 1u:
          SetPropW(*((HWND *)this + 18), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
          v12 = (IDropTarget *)((char *)this + 40);
          if ( !this )
            v12 = 0LL;
          RegisterDragDrop(*((HWND *)this + 18), v12);
          goto LABEL_11;
        case 2u:
          if ( *((_QWORD *)this + 22) )
            CEdgeUiInput::_SetInputObservation(this, 0);
          RevokeDragDrop(*((HWND *)this + 18));
          goto LABEL_11;
        case 5u:
          if ( IsIconic(*((HWND *)this + 18)) )
            ShowWindow(*((HWND *)this + 18), 4);
          goto LABEL_11;
      }
    }
LABEL_10:
    if ( Msg != CEdgeUiInput::s_WM_MouseLeftChildEdgy )
    {
LABEL_11:
      if ( !a5 )
        return DefWindowProcW(*((HWND *)this + 18), Msg, wParam, pszStr1);
      return v9;
    }
    ppvOut = 0LL;
    GetPhysicalCursorPos((LPPOINT)&ppvOut);
    v21 = (HWND)*((_QWORD *)this + 18);
    if ( v21 != WindowFromPhysicalPoint((POINT)ppvOut) && GetCapture() != v21 )
      CEdgeUiInput::_OnMouseLeave(this);
  }
  return v9;
}
