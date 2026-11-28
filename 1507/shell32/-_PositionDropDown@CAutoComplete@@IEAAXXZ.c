/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1801001A4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180100544 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1801009F0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800FF8F0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x180100478 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18010064C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG left; // r13d
  LONG bottom; // r15d
  unsigned int v4; // ebx
  int SystemMetrics; // eax
  LONG top; // eax
  unsigned int v7; // ebx
  signed int v8; // ecx
  HWND v9; // rcx
  int v10; // r12d
  int cy; // r14d
  HMONITOR v12; // rax
  int v13; // r13d
  HWND v14; // rdi
  HWND v15; // rdi
  int v16; // ebx
  bool v17; // zf
  int v18; // eax
  LONG v19; // r14d
  int v20; // [rsp+48h] [rbp-39h] BYREF
  int v21; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v23; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v24[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(this[140], &Rect);
  left = Rect.left;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1244) & 4) == 0 )
  {
    v4 = (unsigned int)SendMessageW(this[160], 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    lParam.cbSize = 0;
    *((_DWORD *)this + 327) = v4 + 2 * SystemMetrics;
    memset_0(&lParam.rcMonitor, 0, 0x24uLL);
    SendMessageW(this[159], 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 326) = top;
    if ( this[149] )
    {
      v7 = (unsigned int)SendMessageW(this[160], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v8 = v7 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 327) > v8 )
        *((_DWORD *)this + 327) = v8;
    }
  }
  v9 = this[140];
  v10 = *((_DWORD *)this + 326);
  cy = *((_DWORD *)this + 327);
  v20 = 0;
  v12 = MonitorFromWindow(v9, 2u);
  if ( v12 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v12, &lParam) )
    {
      if ( v10 > lParam.rcMonitor.right - lParam.rcMonitor.left )
        v10 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( cy > Rect.top + lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom )
        cy = Rect.top + lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom;
      if ( cy + bottom > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v19 = lParam.rcMonitor.bottom;
        }
        else
        {
          v20 = 1;
          v18 = Rect.top - cy;
          bottom = 0;
          v17 = Rect.top == cy;
          v19 = Rect.top;
          if ( v18 >= 0 && !v17 )
            bottom = v18;
        }
        cy = v19 - bottom;
      }
    }
  }
  v13 = *((_DWORD *)this + 316) + left;
  *((_BYTE *)this + 1384) = 0;
  v14 = this[171];
  v21 = 1;
  if ( v14 )
  {
    if ( (*(int (__fastcall **)(HWND, HWND, int *))(*(_QWORD *)v14 + 56LL))(v14, this[159], &v21) >= 0 && v21 )
    {
      v15 = this[171];
      v24[2] = v10 + v13;
      v24[0] = v13;
      v24[3] = cy + bottom;
      v23 = 0LL;
      v24[1] = bottom;
      if ( (*(unsigned int (__fastcall **)(HWND, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v15 + 48LL))(
             v15,
             v24,
             &Rect,
             &v23,
             &v20) )
      {
        goto LABEL_18;
      }
      v13 = v23;
      v10 = DWORD2(v23) - v23;
      bottom = DWORD1(v23);
      cy = HIDWORD(v23) - DWORD1(v23);
    }
    *((_BYTE *)this + 1384) = 1;
  }
LABEL_18:
  v16 = *((_DWORD *)this + 329) & 1 ^ (v20 != 0);
  v17 = v21 == 0;
  *((_DWORD *)this + 329) ^= ((unsigned __int8)v20 ^ (unsigned __int8)*((_DWORD *)this + 329)) & 1;
  if ( v17 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData((CAutoComplete *)this);
  }
  else
  {
    SetWindowPos(this[159], 0LL, v13, bottom, v10, cy, 0x50u);
  }
  if ( v16 )
    CAutoComplete::_UpdateGrip((CAutoComplete *)this);
}
