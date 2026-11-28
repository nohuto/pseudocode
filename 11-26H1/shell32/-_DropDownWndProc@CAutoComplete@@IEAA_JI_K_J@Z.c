/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800C2180 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180047450 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180047554 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x180048490 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800BF6C4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800C2B6C (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C443C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18019875C (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CA0EC (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x18021206C (-CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z @ 0x180468A10 (-_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x180469AC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlic_ea_180469AC4.c)
 */

unsigned __int64 __fastcall CAutoComplete::_DropDownWndProc(HWND *this, UINT Msg, WPARAM a3, struct tagNMHDR *a4)
{
  WPARAM v5; // r13
  HWND v8; // rcx
  unsigned __int64 result; // rax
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
  unsigned int v22; // edx
  unsigned int v23; // eax
  UINT x; // ecx
  int v25; // ebx
  int v26; // edi
  HWND v27; // rcx
  UINT v28; // edi
  HWND v29; // rcx
  HWND v30; // rcx
  int v31; // edi
  int v32; // ebx
  int v33; // r15d
  int v34; // ebx
  int v35; // edi
  int v36; // r15d
  HWND v37; // rcx
  HWND v38; // rdi
  HWND v39; // rcx
  HWND v40; // rcx
  int v41; // eax
  HWND idFrom; // rax
  HWND v43; // rcx
  HWND v44; // r9
  int nTrackPos; // ecx
  struct tagDRAWITEMSTRUCT *v46; // r9
  HWND v47; // rcx
  UINT v48; // edx
  HWND v49; // rcx
  LONG WindowLongW; // eax
  int v51; // ecx
  int v52; // [rsp+40h] [rbp-29h] BYREF
  int v53; // [rsp+44h] [rbp-25h] BYREF
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = a3;
  if ( Msg > 0x2C )
  {
    switch ( Msg )
    {
      case 0x4Eu:
        LODWORD(result) = CAutoComplete::_DropDownNotify((CAutoComplete *)this, a4);
        if ( (_DWORD)result )
          return (int)result;
        goto LABEL_15;
      case 0x81u:
        CAutoComplete::_OnListViewCreate((CAutoComplete *)this);
        return this[161] != 0LL;
      case 0x84u:
        v49 = this[163];
        pt.x = (__int16)a4;
        pt.y = SWORD1(a4);
        *(_OWORD *)&Rect.cbSize = 0LL;
        if ( !v49 )
          goto LABEL_15;
        GetWindowRect(v49, (LPRECT)&Rect);
        if ( !PtInRect((const RECT *)&Rect, pt) )
          goto LABEL_15;
        WindowLongW = GetWindowLongW(this[160], -20);
        v51 = *((_DWORD *)this + 331) & 1;
        if ( (WindowLongW & 0x400000) != 0 )
          return (-(__int64)(v51 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
        else
          return (-(__int64)(v51 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
      case 0xA1u:
        if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
          *((_DWORD *)this + 354) = 1;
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
            v43 = this[141];
            if ( idFrom != v43
              && GetWindowRect(v43, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, (POINT)a4->hwndFrom) )
            {
              CAutoComplete::_HideDropDown((CAutoComplete *)this);
            }
          }
          return 0LL;
        case 0x8191u:
          if ( this[162] )
          {
            v41 = SendMessageW(this[161], 0x1027u, 0LL, 0LL);
            SetScrollPos(this[162], 2, v41, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(this[160]);
          return 0LL;
      }
      goto LABEL_15;
    }
    v44 = this[162];
    if ( v44 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      memset(&Rect.nMin, 0, 20);
      if ( !GetScrollInfo(v44, 2, &Rect) )
      {
LABEL_83:
        CAutoComplete::_UpdateScrollbar((CAutoComplete *)this);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      a3 = nTrackPos;
      v46 = 0LL;
      v47 = this[161];
      v48 = 4115;
    }
    else
    {
      v47 = this[161];
      v46 = (struct tagDRAWITEMSTRUCT *)a4;
      v48 = 277;
    }
    SendMessageW(v47, v48, a3, (LPARAM)v46);
    goto LABEL_83;
  }
  if ( Msg == 44 )
  {
    if ( (unsigned int)IsChildWindowDpiMessageEnabled(this[161]) )
    {
      v20 = this[160];
      pt.x = 18;
      SHLogicalToPhysicalDPI(v20, (int *)&pt, 0LL);
      DpiForWindow = GetDpiForWindow(this[160]);
      v23 = AccessibilityHelpers::CalculateTextHeightForDPI(DpiForWindow, v22);
      x = pt.x;
      if ( pt.x < v23 )
        x = v23;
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
          CAutoComplete::_CleanUpVisibleStateData(this);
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
        v37 = this[161];
        v38 = this[160];
        this[160] = 0LL;
        if ( v37 )
        {
          DestroyWindow(v37);
          this[161] = 0LL;
        }
        v39 = this[162];
        if ( v39 )
        {
          DestroyWindow(v39);
          this[162] = 0LL;
        }
        v40 = this[163];
        if ( v40 )
        {
          DestroyWindow(v40);
          this[163] = 0LL;
        }
        CAutoComplete::Release((CAutoComplete *)this);
        v19 = 2;
        v18 = v38;
        return DefWindowProcW(v18, v19, v5, (LPARAM)a4);
      case 3u:
        v27 = this[160];
        *(_OWORD *)&Rect.cbSize = 0LL;
        GetClientRect(v27, (LPRECT)&Rect);
        v28 = Rect.nMin - Rect.cbSize;
        v29 = this[161];
        v53 = Rect.nMin - Rect.cbSize;
        pt.x = Rect.nMax - Rect.fMask;
        cy = 0;
        v52 = 0;
        SHLogicalToPhysicalDPIMetric(v29, 2, &cy);
        SHLogicalToPhysicalDPIMetric(this[161], 3, &v52);
        v30 = this[163];
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v31 = cy;
          v32 = v52;
          v33 = v53 - cy;
          SetWindowPos(v30, 0LL, v53 - cy, 0, cy, v52, 0x10u);
          SetWindowPos(this[162], 0LL, v33, v32, v31, pt.x - v32, 0x10u);
        }
        else
        {
          v34 = cy;
          v35 = v28 - cy;
          v36 = pt.x - v52;
          SetWindowPos(v30, 0LL, v35, pt.x - v52, cy, v52, 0x10u);
          SetWindowPos(this[162], 0LL, v35, 0, v34, v36, 0x10u);
        }
        goto LABEL_15;
      case 5u:
        v10 = this[161];
        v11 = (unsigned __int16)a4;
        pt.x = (unsigned __int16)a4;
        v52 = WORD1(a4);
        v53 = 0;
        cy = 0;
        SHLogicalToPhysicalDPIMetric(v10, 2, &v53);
        SHLogicalToPhysicalDPIMetric(this[161], 3, &cy);
        v12 = this[163];
        if ( (*((_BYTE *)this + 1324) & 1) != 0 )
        {
          v25 = cy;
          v26 = v11 - v53;
          SetWindowPos(v12, 0LL, v26, 0, v53, cy, 0x10u);
          SetWindowPos(this[162], 0LL, v26, v25, v53, v52 - v25, 0x10u);
        }
        else
        {
          v13 = v52 - cy;
          v14 = pt.x - v53;
          SetWindowPos(v12, 0LL, pt.x - v53, v52 - cy, v53, cy, 0x10u);
          SetWindowPos(this[162], 0LL, v14, 0, v53, v13, 0x10u);
        }
        SystemMetrics = GetSystemMetrics(5);
        v16 = pt.x;
        *((_DWORD *)this + 328) = pt.x + 2 * SystemMetrics;
        nHeight = v52;
        *((_DWORD *)this + 329) = v52 + 2 * GetSystemMetrics(6);
        SendMessageW(this[161], 0x101Eu, 0LL, (unsigned __int16)v16);
        MoveWindow(this[161], 0, 0, v16 + 10 * v53, nHeight, 1);
        CAutoComplete::_UpdateScrollbar((CAutoComplete *)this);
        goto LABEL_15;
    }
    if ( Msg != 20 )
    {
      if ( Msg == 21 )
        SendMessageW(this[161], 0x15u, a3, (LPARAM)a4);
      goto LABEL_15;
    }
    if ( ((unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
       || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
       && *((_DWORD *)this + 356))
      && this[184] )
    {
      return CAutoComplete::_OnEraseBackground((CAutoComplete *)this, v5);
    }
LABEL_15:
    v18 = this[160];
    v19 = Msg;
    return DefWindowProcW(v18, v19, v5, (LPARAM)a4);
  }
  if ( Msg == 26 )
  {
    SendMessageW(this[161], 0x1Au, a3, (LPARAM)a4);
    if ( v5 == 42 )
      CAutoComplete::_UpdateGrip((CAutoComplete *)this);
    goto LABEL_15;
  }
  if ( Msg == 36 )
  {
    v8 = this[161];
    pt.x = 0;
    v52 = 0;
    SHLogicalToPhysicalDPIMetric(v8, 2, (int *)&pt);
    SHLogicalToPhysicalDPIMetric(this[161], 3, &v52);
    LODWORD(a4[1].hwndFrom) = pt.x;
    HIDWORD(a4[1].hwndFrom) = v52;
    return 0LL;
  }
  if ( Msg != 33 )
  {
    if ( Msg == 43 )
      CAutoComplete::_DropDownDrawItem((CAutoComplete *)this, (struct tagDRAWITEMSTRUCT *)a4);
    goto LABEL_15;
  }
  return 3LL;
}
