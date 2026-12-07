/*
 * XREFs of ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z
 *     ??1CPrintClientStruct@@QEAA@XZ
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z
 *     ?_OnBaseSize@CPropertyControlBase@@AEAAXPEAUHWND__@@IHH@Z
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z
 *     ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall CPropertyControlBase::v_BaseWindowProc(
        CPropertyControlBase *this,
        HWND hWnd,
        __int64 Msg,
        WPARAM a4,
        struct tagNMHDR *lParam)
{
  UINT v6; // esi
  __int64 v9; // rdi
  int v10; // r12d
  void *v11; // rcx
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v16; // edx
  HBRUSH SysColorBrush; // rax
  unsigned int v18; // edi
  HDC v19; // rsi
  int v20; // [rsp+30h] [rbp-71h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-69h] BYREF
  tagPAINTSTRUCT hdc; // [rsp+50h] [rbp-51h] BYREF

  v6 = Msg;
  v9 = 0LL;
  v10 = 0;
  v20 = 0;
  if ( (unsigned int)Msg > 0x31 )
  {
    if ( (unsigned int)Msg > 0x200 )
    {
      if ( (_DWORD)Msg != 513 )
      {
        if ( (_DWORD)Msg != 675 )
        {
          if ( (_DWORD)Msg != 792 )
          {
            if ( (_DWORD)Msg == 794 )
            {
              CPropertyControlBase::_OnBaseThemeChanged(this, hWnd);
            }
            return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
          }
          goto LABEL_55;
        }
        *((_DWORD *)this + 58) = 0;
        if ( *((_DWORD *)this + 53) || *((_QWORD *)this + 15) )
        {
          return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
        }
        CPropertyControlBase::_SetDesiredState(this, 0, 2);
LABEL_67:
        if ( v10 )
        {
          return v9;
        }
        return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
      }
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      GetClientRect(hWnd, (LPRECT)&EventTrack);
      if ( (*((_BYTE *)this + 144) & 2) != 0 )
      {
        return 0LL;
      }
      v16 = 14;
    }
    else
    {
      if ( (_DWORD)Msg != 512 )
      {
        if ( (_DWORD)Msg == 61 )
        {
          if ( !*((_QWORD *)this + 15) && (_DWORD)lParam == -4 )
          {
            return LresultFromObject(
                     &IID_IAccessible,
                     a4,
                     (LPUNKNOWN)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)));
          }
          return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
        }
        if ( (_DWORD)Msg == 71 )
        {
          CPropertyControlBase::_EnsureCheckMouseTrackingTimer(this, hWnd);
          return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
        }
        if ( (_DWORD)Msg != 78 )
        {
          if ( (_DWORD)Msg == 256 )
          {
            return CPropertyControlBase::_OnBaseKeyDown(this, hWnd, 0x100u, a4, (LPARAM)lParam);
          }
          if ( (_DWORD)Msg == 275 )
          {
            CPropertyControlBase::_OnTimer(this, hWnd, a4);
          }
          return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
        }
        v9 = CPropertyControlBase::_OnBaseNotify(this, hWnd, Msg, lParam, &v20);
        v10 = v20;
        goto LABEL_67;
      }
      *((_DWORD *)this + 70) = 1;
      if ( !*((_DWORD *)this + 58) )
      {
        *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.hwndTrack = hWnd;
        *((_DWORD *)this + 58) = TrackMouseEvent(&EventTrack);
      }
      v16 = 2;
    }
    CPropertyControlBase::_SetDesiredState(this, v16, v16);
    return 0LL;
  }
  if ( (_DWORD)Msg == 49 )
  {
    return (LONG_PTR)CPropertyControlBase::GetFont(this, (HFONT)hWnd);
  }
  if ( (unsigned int)Msg > 0xF )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        v12 = *((_DWORD *)this + 36);
        v13 = v12 & 0xFFFFFFFE;
        v14 = v12 | 1;
        if ( !(_DWORD)a4 )
        {
          v14 = v13;
        }
        *((_DWORD *)this + 36) = v14;
        return 0LL;
      case 0x1A:
        if ( (a4 & 0x22) != 0 )
        {
          v11 = (void *)*((_QWORD *)this + 27);
          if ( v11 )
          {
            DeleteObject(v11);
            *((_QWORD *)this + 27) = 0LL;
          }
          if ( !*((_QWORD *)this + 28) )
          {
            InvalidateRect(hWnd, 0LL, 1);
          }
        }
        return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 32 )
    {
      if ( (_DWORD)Msg == 48 )
      {
        (*(void (__fastcall **)(char *, WPARAM))(*((_QWORD *)this + 8) + 48LL))((char *)this + 64, a4);
      }
      return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
    }
    if ( (HWND)a4 == hWnd )
    {
      v10 = (*(__int64 (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 168LL))(this);
    }
    v9 = 1LL;
    goto LABEL_67;
  }
  switch ( (_DWORD)Msg )
  {
    case 0xF:
LABEL_55:
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      GetClientRect(hWnd, (LPRECT)&EventTrack);
      CPrintClientStruct::CPrintClientStruct(&hdc, hWnd, (HDC)a4);
      if ( DrawThemeParentBackground(hWnd, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, (const RECT *)&EventTrack, SysColorBrush);
      }
      if ( (*((_BYTE *)this + 144) & 4) == 0 )
      {
        v18 = *((_DWORD *)this + 51);
        v19 = hdc.hdc;
        if ( CPropertyControlBase::_ShouldDrawBorders(this, v18) )
        {
          (*(void (__fastcall **)(CPropertyControlBase *, HDC, tagTRACKMOUSEEVENT *, _QWORD))(*(_QWORD *)this + 96LL))(
            this,
            v19,
            &EventTrack,
            v18);
        }
        if ( !*((_QWORD *)this + 15) )
        {
          CPropertyControlBase::_BaseDrawContent(
            this,
            hdc.hdc,
            (struct tagRECT *)&EventTrack,
            *((_DWORD *)this + 51),
            0);
        }
      }
      CPrintClientStruct::~CPrintClientStruct(&hdc);
      return 1LL;
    case 1:
      SetWindowTheme(hWnd, *((LPCWSTR *)this + 22), *((LPCWSTR *)this + 23));
      return 0LL;
    case 2:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)this + 14) = 0LL;
      return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
    case 5:
      CPropertyControlBase::_OnBaseSize(this, hWnd, a4);
      return 0LL;
    case 7:
      CPropertyControlBase::_OnBaseSetFocus(this, hWnd, (HWND)a4);
      return 0LL;
  }
  if ( (_DWORD)Msg != 8 )
  {
    return DefWindowProcW(hWnd, v6, a4, (LPARAM)lParam);
  }
  CPropertyControlBase::_OnBaseKillFocus(this, hWnd, (HWND)a4);
  return 0LL;
}
