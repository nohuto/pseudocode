/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800FED30 (-s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800FEFE0 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800FF03C (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800FF1E8 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800FF6E8 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800FF8F0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800FFA04 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x180100478 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18010064C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180101DD0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_DropDownWndProc(CAutoComplete *this, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v5; // r13
  UINT v7; // edx
  HWND v8; // rcx
  __int64 result; // rax
  HWND v10; // rcx
  HWND v11; // rcx
  int v12; // r12d
  int v13; // ebx
  HWND v14; // rcx
  int v15; // edi
  int v16; // ebx
  int v17; // r12d
  int cy; // edi
  int v19; // ebx
  int v20; // ebx
  HWND v21; // rcx
  int v22; // r12d
  HWND v23; // rcx
  int v24; // ebx
  int v25; // r12d
  int v26; // r14d
  HWND v27; // rcx
  HWND v28; // r14
  HWND v29; // rcx
  HWND v30; // rcx
  int v31; // ebx
  int v32; // edi
  int v33; // edi
  int v34; // edi
  int v35; // ebx
  int v36; // r12d
  int v37; // eax
  HWND v38; // rax
  HWND v39; // rcx
  HWND v40; // r9
  int nTrackPos; // ecx
  LPARAM v42; // r9
  HWND v43; // rcx
  UINT v44; // edx
  HWND v45; // rcx
  bool v46; // cf
  char v47; // al
  int nHeight; // [rsp+20h] [rbp-59h]
  int v49; // [rsp+40h] [rbp-39h] BYREF
  int v50; // [rsp+48h] [rbp-31h] BYREF
  int Y; // [rsp+4Ch] [rbp-2Dh] BYREF
  UINT Msg; // [rsp+50h] [rbp-29h]
  tagRECT Rect; // [rsp+58h] [rbp-21h] BYREF
  tagSCROLLINFO v54; // [rsp+68h] [rbp-11h] BYREF

  Msg = a2;
  v5 = a3;
  if ( a2 <= 0x2C )
  {
    switch ( a2 )
    {
      case 0x2Cu:
        if ( !(unsigned int)IsChildWindowDpiMessageEnabled(*((_QWORD *)this + 160)) )
          goto LABEL_11;
        v10 = (HWND)*((_QWORD *)this + 159);
        v49 = 18;
        SHLogicalToPhysicalDPI(v10, &v49, 0LL);
        *(_DWORD *)(a4 + 16) = v49;
        return 0LL;
      case 2u:
        if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 159) )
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
        CAutoComplete::_UnSubClassParent(this, *((HWND *)this + 140));
        SetWindowLongPtrW(*((HWND *)this + 159), -21, 0LL);
        v27 = (HWND)*((_QWORD *)this + 160);
        v28 = (HWND)*((_QWORD *)this + 159);
        *((_QWORD *)this + 159) = 0LL;
        if ( v27 )
        {
          DestroyWindow(v27);
          *((_QWORD *)this + 160) = 0LL;
        }
        v29 = (HWND)*((_QWORD *)this + 161);
        if ( v29 )
        {
          DestroyWindow(v29);
          *((_QWORD *)this + 161) = 0LL;
        }
        v30 = (HWND)*((_QWORD *)this + 162);
        if ( v30 )
        {
          DestroyWindow(v30);
          *((_QWORD *)this + 162) = 0LL;
        }
        CAutoComplete::Release(this);
        v7 = 2;
        v8 = v28;
        return DefWindowProcW(v8, v7, v5, a4);
      case 3u:
        GetClientRect(*((HWND *)this + 159), &Rect);
        v20 = Rect.bottom - Rect.top;
        v21 = (HWND)*((_QWORD *)this + 160);
        v22 = Rect.right - Rect.left;
        Y = Rect.bottom - Rect.top;
        SHLogicalToPhysicalDPIMetric(v21, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v49);
        v23 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v34 = v50;
          v35 = v49;
          v36 = v22 - v50;
          SetWindowPos(v23, 0LL, v36, 0, v50, v49, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v36, v35, v34, Y - v35, 0x10u);
        }
        else
        {
          Y = v20 - v49;
          v24 = v50;
          v25 = v22 - v50;
          v26 = Y;
          SetWindowPos(v23, 0LL, v25, Y, v50, v49, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v25, 0, v24, v26, 0x10u);
        }
        goto LABEL_11;
      case 5u:
        v11 = (HWND)*((_QWORD *)this + 160);
        v12 = (unsigned __int16)a4;
        v13 = WORD1(a4);
        v49 = WORD1(a4);
        Rect.left = (unsigned __int16)a4;
        SHLogicalToPhysicalDPIMetric(v11, 2u, &v50);
        SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &Y);
        v14 = (HWND)*((_QWORD *)this + 162);
        if ( (*((_BYTE *)this + 1316) & 1) != 0 )
        {
          v31 = Y;
          v32 = v12;
          v17 = v50;
          v33 = v32 - v50;
          SetWindowPos(v14, 0LL, v33, 0, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v33, v31, v17, v49 - v31, 0x10u);
        }
        else
        {
          v15 = v13;
          v16 = v12;
          v17 = v50;
          cy = v15 - Y;
          v19 = v16 - v50;
          SetWindowPos(v14, 0LL, v19, cy, v50, Y, 0x10u);
          SetWindowPos(*((HWND *)this + 161), 0LL, v19, 0, v17, cy, 0x10u);
        }
        *((_DWORD *)this + 326) = Rect.left + 2 * GetSystemMetrics(5);
        nHeight = v49;
        *((_DWORD *)this + 327) = v49 + 2 * GetSystemMetrics(6);
        MoveWindow(*((HWND *)this + 160), 0, 0, 10 * (v17 + 3000), nHeight, 1);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_11;
      case 0x15u:
        SendMessageW(*((HWND *)this + 160), 0x15u, a3, a4);
        goto LABEL_11;
      case 0x18u:
        *((_DWORD *)this + 340) = 0;
        if ( !(_DWORD)a3 )
          CAutoComplete::_CleanUpVisibleStateData(this);
        goto LABEL_11;
      case 0x1Au:
        SendMessageW(*((HWND *)this + 160), 0x1Au, a3, a4);
        if ( v5 == 42 )
          CAutoComplete::_UpdateGrip(this);
        goto LABEL_11;
    }
    if ( a2 != 33 )
    {
      if ( a2 != 36 )
      {
        if ( a2 == 43 )
          CAutoComplete::_DropDownDrawItem(this, (struct tagDRAWITEMSTRUCT *)a4);
        goto LABEL_11;
      }
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 2u, &v49);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v50);
      *(_DWORD *)(a4 + 24) = v49;
      *(_DWORD *)(a4 + 28) = v50;
      return 0LL;
    }
    return 3LL;
  }
  else
  {
    switch ( a2 )
    {
      case 0x4Eu:
        result = (int)CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)a4);
        if ( !(_DWORD)result )
          goto LABEL_11;
        break;
      case 0x81u:
        CAutoComplete::_OnListViewCreate(this);
        return *((_QWORD *)this + 160) != 0LL;
      case 0x84u:
        v45 = (HWND)*((_QWORD *)this + 162);
        Rect.left = (__int16)a4;
        Rect.top = SWORD1(a4);
        if ( !v45 )
          goto LABEL_11;
        GetWindowRect(v45, (LPRECT)&v54);
        if ( !PtInRect((const RECT *)&v54, *(POINT *)&Rect.left) )
          goto LABEL_11;
        v46 = (GetWindowLongW(*((HWND *)this + 159), -20) & 0x400000) != 0;
        v47 = *((_BYTE *)this + 1316);
        if ( v46 )
          LODWORD(result) = (v47 & 1) != 0 ? 13 : 16;
        else
          LODWORD(result) = (v47 & 1) != 0 ? 14 : 17;
        return (int)result;
      case 0xA1u:
        if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
          *((_DWORD *)this + 340) = 1;
        goto LABEL_11;
      case 0x115u:
        v40 = (HWND)*((_QWORD *)this + 161);
        if ( v40 && (unsigned __int16)(a3 - 4) <= 1u )
        {
          v54.cbSize = 28;
          v54.fMask = 23;
          if ( !GetScrollInfo(v40, 2, &v54) )
          {
LABEL_74:
            CAutoComplete::_UpdateScrollbar(this);
            return 0LL;
          }
          nTrackPos = v54.nTrackPos;
          if ( v54.nTrackPos > v54.nPos )
            nTrackPos = v54.nPage + v54.nTrackPos - 1;
          a3 = nTrackPos;
          v42 = 0LL;
          v43 = (HWND)*((_QWORD *)this + 160);
          v44 = 4115;
        }
        else
        {
          v43 = (HWND)*((_QWORD *)this + 160);
          v42 = a4;
          v44 = 277;
        }
        SendMessageW(v43, v44, a3, v42);
        goto LABEL_74;
      default:
        switch ( a2 )
        {
          case 0x232u:
            *((_DWORD *)this + 340) = 0;
            *((_DWORD *)this + 311) |= 4u;
            break;
          case 0x8190u:
            v38 = *(HWND *)(a4 + 8);
            if ( v38 != *((HWND *)this + 141) )
            {
              v39 = (HWND)*((_QWORD *)this + 140);
              if ( v38 != v39 && GetWindowRect(v39, &Rect) && !PtInRect(&Rect, *(POINT *)a4) )
                CAutoComplete::_HideDropDown(this);
            }
            break;
          case 0x8191u:
            if ( *((_QWORD *)this + 161) )
            {
              v37 = SendMessageW(*((HWND *)this + 160), 0x1027u, 0LL, 0LL);
              SetScrollPos(*((HWND *)this + 161), 2, v37, 1);
            }
            break;
          case 0x8192u:
            DestroyWindow(*((HWND *)this + 159));
            break;
          default:
LABEL_11:
            v7 = Msg;
            v8 = (HWND)*((_QWORD *)this + 159);
            return DefWindowProcW(v8, v7, v5, a4);
        }
        return 0LL;
    }
  }
  return result;
}
