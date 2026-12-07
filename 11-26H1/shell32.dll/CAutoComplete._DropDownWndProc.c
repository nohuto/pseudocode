/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoComplete::_DropDownWndProc(HWND *this, UINT Msg, WPARAM a3, struct tagNMHDR *a4)
{
  HDC v5; // r13
  HWND v8; // rcx
  __int64 result; // rax
  HWND v10; // rcx
  int v11; // edi
  HWND v12; // r10
  int v13; // edi
  int v14; // ebx
  int SystemMetrics; // eax
  LONG v16; // ebx
  int nHeight; // edi
  HWND v18; // rcx
  UINT v19; // edx
  HWND v20; // rcx
  UINT DpiForWindow; // eax
  unsigned int v22; // eax
  UINT x; // ecx
  int v24; // ebx
  int v25; // edi
  HWND v26; // rcx
  UINT v27; // edi
  HWND v28; // rcx
  HWND v29; // rcx
  int v30; // edi
  int v31; // ebx
  int v32; // r15d
  int v33; // ebx
  int v34; // edi
  int v35; // r15d
  HWND v36; // rcx
  HWND v37; // rdi
  HWND v38; // rcx
  HWND v39; // rcx
  int v40; // eax
  HWND idFrom; // rax
  HWND v42; // rcx
  HWND v43; // r9
  int nTrackPos; // ecx
  struct tagDRAWITEMSTRUCT *v45; // r9
  HWND v46; // rcx
  UINT v47; // edx
  HWND v48; // rcx
  LONG WindowLongW; // eax
  int v50; // ecx
  int v51; // [rsp+40h] [rbp-29h] BYREF
  int v52; // [rsp+44h] [rbp-25h] BYREF
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = (HDC)a3;
  if ( Msg > 0x2C )
  {
    switch ( Msg )
    {
      case 0x4Eu:
        LODWORD(result) = CAutoComplete::_DropDownNotify((CAutoComplete *)this, a4);
        if ( (_DWORD)result )
        {
          return (int)result;
        }
        goto LABEL_15;
      case 0x81u:
        CAutoComplete::_OnListViewCreate((CAutoComplete *)this);
        return this[161] != 0LL;
      case 0x84u:
        v48 = this[163];
        pt.x = (__int16)a4;
        pt.y = SWORD1(a4);
        *(_OWORD *)&Rect.cbSize = 0LL;
        if ( !v48 )
        {
          goto LABEL_15;
        }
        GetWindowRect(v48, (LPRECT)&Rect);
        if ( !PtInRect((const RECT *)&Rect, pt) )
        {
          goto LABEL_15;
        }
        WindowLongW = GetWindowLongW(this[160], -20);
        v50 = *((_DWORD *)this + 331) & 1;
        if ( (WindowLongW & 0x400000) != 0 )
        {
          return (-(__int64)(v50 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
        }
        else
        {
          return (-(__int64)(v50 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
        }
      case 0xA1u:
        if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
        {
          *((_DWORD *)this + 354) = 1;
        }
        goto LABEL_15;
    }
    if ( Msg != 277 )
    {
      switch ( Msg )
      {
        case 0x232u:
          *((_DWORD *)this + 354) = 0;
          *((_DWORD *)this + 313) |= 4u;
          return 0LL;
        case 0x8190u:
          idFrom = (HWND)a4->idFrom;
          *(_OWORD *)&Rect.cbSize = 0LL;
          if ( idFrom != this[142] )
          {
            v42 = this[141];
            if ( idFrom != v42
              && GetWindowRect(v42, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, (POINT)a4->hwndFrom) )
            {
              CAutoComplete::_HideDropDown((CAutoComplete *)this);
            }
          }
          return 0LL;
        case 0x8191u:
          if ( this[162] )
          {
            v40 = SendMessageW(this[161], 0x1027u, 0LL, 0LL);
            SetScrollPos(this[162], 2, v40, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(this[160]);
          return 0LL;
      }
      goto LABEL_15;
    }
    v43 = this[162];
    if ( v43 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      memset(&Rect.nMin, 0, 20);
      if ( !GetScrollInfo(v43, 2, &Rect) )
      {
LABEL_83:
        CAutoComplete::_UpdateScrollbar((CAutoComplete *)this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
      {
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      }
      a3 = nTrackPos;
      v45 = 0LL;
      v46 = this[161];
      v47 = 4115;
    }
    else
    {
      v46 = this[161];
      v45 = (struct tagDRAWITEMSTRUCT *)a4;
      v47 = 277;
    }
    SendMessageW(v46, v47, a3, (LPARAM)v45);
    goto LABEL_83;
  }
  if ( Msg == 44 )
  {
    if ( (unsigned int)IsChildWindowDpiMessageEnabled((__int64)this[161]) )
    {
      v20 = this[160];
      pt.x = 18;
      SHLogicalToPhysicalDPI(v20, (int *)&pt, 0LL);
      DpiForWindow = GetDpiForWindow(this[160]);
      v22 = AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow);
      x = pt.x;
      if ( pt.x < v22 )
      {
        x = v22;
      }
      a4->code = x;
      return 0LL;
    }
    goto LABEL_15;
  }
  if ( Msg <= 0x18 )
  {
    switch ( Msg )
    {
      case 0x18u:
        *((_DWORD *)this + 354) = 0;
        if ( !(_DWORD)a3 )
        {
          CAutoComplete::_CleanUpVisibleStateData(this);
        }
        goto LABEL_15;
      case 2u:
        if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == this[160] )
        {
          AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          if ( CAutoComplete::s_hhookMouse )
          {
            UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
            CAutoComplete::s_hhookMouse = 0LL;
          }
          ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
          CAutoComplete::s_hwndDropDown = 0LL;
        }
        CAutoComplete::_UnSubClassParent((CAutoComplete *)this, this[141]);
        SetWindowLongPtrW(this[160], -21, 0LL);
        v36 = this[161];
        v37 = this[160];
        this[160] = 0LL;
        if ( v36 )
        {
          DestroyWindow(v36);
          this[161] = 0LL;
        }
        v38 = this[162];
        if ( v38 )
        {
          DestroyWindow(v38);
          this[162] = 0LL;
        }
        v39 = this[163];
        if ( v39 )
        {
          DestroyWindow(v39);
          this[163] = 0LL;
        }
        CAutoComplete::Release((CAutoComplete *)this);
        v19 = 2;
        v18 = v37;
        return DefWindowProcW(v18, v19, (WPARAM)v5, (LPARAM)a4);
      case 3u:
        v26 = this[160];
        *(_OWORD *)&Rect.cbSize = 0LL;
        GetClientRect(v26, (LPRECT)&Rect);
        v27 = Rect.nMin - Rect.cbSize;
        v28 = this[161];
        v52 = Rect.nMin - Rect.cbSize;
        pt.x = Rect.nMax - Rect.fMask;
        cy = 0;
        v51 = 0;
        SHLogicalToPhysicalDPIMetric(v28, 2u, &cy);
        SHLogicalToPhysicalDPIMetric(this[161], 3u, &v51);
        v29 = this[163];
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v30 = cy;
          v31 = v51;
          v32 = v52 - cy;
          SetWindowPos(v29, 0LL, v52 - cy, 0, cy, v51, 0x10u);
          SetWindowPos(this[162], 0LL, v32, v31, v30, pt.x - v31, 0x10u);
        }
        else
        {
          v33 = cy;
          v34 = v27 - cy;
          v35 = pt.x - v51;
          SetWindowPos(v29, 0LL, v34, pt.x - v51, cy, v51, 0x10u);
          SetWindowPos(this[162], 0LL, v34, 0, v33, v35, 0x10u);
        }
        goto LABEL_15;
      case 5u:
        v10 = this[161];
        v11 = (unsigned __int16)a4;
        pt.x = (unsigned __int16)a4;
        v51 = WORD1(a4);
        v52 = 0;
        cy = 0;
        SHLogicalToPhysicalDPIMetric(v10, 2u, &v52);
        SHLogicalToPhysicalDPIMetric(this[161], 3u, &cy);
        v12 = this[163];
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v24 = cy;
          v25 = v11 - v52;
          SetWindowPos(v12, 0LL, v25, 0, v52, cy, 0x10u);
          SetWindowPos(this[162], 0LL, v25, v24, v52, v51 - v24, 0x10u);
        }
        else
        {
          v13 = v51 - cy;
          v14 = pt.x - v52;
          SetWindowPos(v12, 0LL, pt.x - v52, v51 - cy, v52, cy, 0x10u);
          SetWindowPos(this[162], 0LL, v14, 0, v52, v13, 0x10u);
        }
        SystemMetrics = GetSystemMetrics(5);
        v16 = pt.x;
        *((_DWORD *)this + 328) = pt.x + 2 * SystemMetrics;
        nHeight = v51;
        *((_DWORD *)this + 329) = v51 + 2 * GetSystemMetrics(6);
        SendMessageW(this[161], 0x101Eu, 0LL, (unsigned __int16)v16);
        MoveWindow(this[161], 0, 0, v16 + 10 * v52, nHeight, 1);
        CAutoComplete::_UpdateScrollbar((CAutoComplete *)this);
        goto LABEL_15;
    }
    if ( Msg != 20 )
    {
      if ( Msg == 21 )
      {
        SendMessageW(this[161], 0x15u, a3, (LPARAM)a4);
      }
      goto LABEL_15;
    }
    if ( (wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
       || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
       && *((_DWORD *)this + 356))
      && this[184] )
    {
      return CAutoComplete::_OnEraseBackground((CAutoComplete *)this, v5);
    }
LABEL_15:
    v18 = this[160];
    v19 = Msg;
    return DefWindowProcW(v18, v19, (WPARAM)v5, (LPARAM)a4);
  }
  if ( Msg == 26 )
  {
    SendMessageW(this[161], 0x1Au, a3, (LPARAM)a4);
    if ( v5 == (HDC)42 )
    {
      CAutoComplete::_UpdateGrip((CAutoComplete *)this);
    }
    goto LABEL_15;
  }
  if ( Msg == 36 )
  {
    v8 = this[161];
    pt.x = 0;
    v51 = 0;
    SHLogicalToPhysicalDPIMetric(v8, 2u, (int *)&pt);
    SHLogicalToPhysicalDPIMetric(this[161], 3u, &v51);
    LODWORD(a4[1].hwndFrom) = pt.x;
    HIDWORD(a4[1].hwndFrom) = v51;
    return 0LL;
  }
  if ( Msg != 33 )
  {
    if ( Msg == 43 )
    {
      CAutoComplete::_DropDownDrawItem((CAutoComplete *)this, (struct tagDRAWITEMSTRUCT *)a4);
    }
    goto LABEL_15;
  }
  return 3LL;
}
