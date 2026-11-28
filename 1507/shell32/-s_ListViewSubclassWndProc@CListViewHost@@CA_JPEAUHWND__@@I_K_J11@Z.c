/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180087640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18003EEEC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800850E0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1801512A0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18042085C (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x180420E00 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v8; // r12
  int v9; // r13d
  UINT v10; // eax
  _QWORD *v12; // r13
  __int64 v13; // rax
  __int64 **v14; // rbx
  int v15; // eax
  IUnknown *v16; // rcx
  signed int v17; // ebx
  _DWORD *v18; // rax
  int v19; // ecx
  signed int v20; // edx
  HWND Focus; // rax
  __int64 *v22; // rsi
  __int64 v23; // rax
  HWND v24; // r15
  HWND v25; // rbx
  BOOL v26; // esi
  __int64 (__fastcall *v30)(CDefView *); // [rsp+50h] [rbp-B8h]
  GUID v31; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-A0h] BYREF
  HWND pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  WPARAM v35; // [rsp+80h] [rbp-88h]
  _DWORD *v36; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-78h]
  __int64 v38; // [rsp+98h] [rbp-70h]
  struct IListControlHost *v39; // [rsp+A0h] [rbp-68h] BYREF
  VARIANT pvar; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+C8h] [rbp-40h] BYREF

  v8 = 0LL;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( uMsg <= 0x104B )
  {
    switch ( uMsg )
    {
      case 0xFu:
        v9 = 0;
        if ( qword_180713560 == (LPWSTR)-1LL )
          GetProcFromComCtl32((__int64 *)&qword_180713560, (const CHAR *)0x19D);
        if ( qword_180713560 )
          v8 = ((__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_180713560)(hWnd, 15LL, wParam, lParam);
        v15 = *(_DWORD *)(dwRefData + 280);
        if ( (v15 & 0x4000) != 0 )
        {
          v16 = *(IUnknown **)(dwRefData + 8);
          *(_DWORD *)(dwRefData + 280) = v15 & 0xFFFFBFFF;
          TrackOperation(v16, (__int64)L"ViewPaintDone", 1u, 1u);
          v39 = 0LL;
          if ( (int)CListViewHost::_GetHost((CListViewHost *)dwRefData, &v39) >= 0 )
          {
            v30 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v39 + 136LL);
            if ( v30 == CDefView::OnPaintDone )
              CDefView::OnPaintDone(v39);
            else
              v30(v39);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v39);
        }
        break;
      case 0x3Du:
        v14 = (__int64 **)(dwRefData + 448);
        if ( !*(_QWORD *)(dwRefData + 448)
          && (*(_BYTE *)(dwRefData + 356) & 0x20) == 0
          && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
          && CoCreateInstance(
               &CLSID_AccPropServices,
               0LL,
               0x15u,
               &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
               (LPVOID *)(dwRefData + 448)) >= 0 )
        {
          v22 = *v14;
          v23 = **v14;
          v31 = PROPID_ACC_NAME;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, WCHAR *))(v23 + 56))(
                 v22,
                 *(_QWORD *)(dwRefData + 264),
                 4294967292LL,
                 0LL,
                 &v31,
                 Buffer) < 0 )
            SafeRelease<IShellFolder3>((__int64 *)(dwRefData + 448));
        }
        break;
      case 0x102u:
        if ( wParam == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab((CListViewHost *)dwRefData, Focus);
        }
        else if ( SHRegGetBoolValueFromHKCUHKLM(
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                    L"TypeAhead",
                    0)
               && IUnknown_QueryService(
                    *(IUnknown **)(dwRefData + 8),
                    (const GUID *const)&SID_SExplorerFrame,
                    &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                    &ppvOut) >= 0 )
        {
          pv = hWnd;
          v35 = wParam;
          LODWORD(v34) = 258;
          v36 = lParam;
          v37 = 0LL;
          v38 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            if ( (int)IUnknown_Exec(ppvOut, &CGID_NavBand, 12LL, 0LL, &pvar, 0LL) >= 0 )
              v9 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        break;
      case 0x102Cu:
      case 0x104Bu:
        if ( uMsg == 4140 )
        {
          v17 = wParam;
        }
        else
        {
          if ( (*lParam & 0x1020B) == 0 )
          {
LABEL_22:
            if ( qword_180713560 == (LPWSTR)-1LL )
              GetProcFromComCtl32((__int64 *)&qword_180713560, (const CHAR *)0x19D);
            if ( qword_180713560 )
              v8 = ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180713560)(hWnd, uMsg, wParam, lParam);
            v12 = (_QWORD *)(dwRefData + 416);
            if ( dwRefData != -416LL )
            {
              v13 = *v12;
              *(_DWORD *)(dwRefData + 432) = -1;
              if ( v13 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 104LL))(
                  v13,
                  *(unsigned int *)(dwRefData + 424));
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 16LL))(*v12);
              }
              *v12 = 0LL;
              *(_QWORD *)(dwRefData + 424) = 0LL;
            }
            v9 = 0;
            break;
          }
          v17 = lParam[1];
        }
        if ( v17 != -1 )
        {
          v18 = *(_DWORD **)(dwRefData + 160);
          v19 = v18 ? *v18 : 0;
          v20 = *(_DWORD *)(dwRefData + 168);
          if ( (!v18 || !*v18 || v20 > v17 || v17 > v19 + v20 - 1)
            && (int)CListViewHost::_GetItem((CListViewHost *)dwRefData, v17, (struct IItem **)(dwRefData + 416)) >= 0 )
          {
            *(_DWORD *)(dwRefData + 432) = v17;
          }
        }
        goto LABEL_22;
      default:
        break;
    }
  }
  v10 = dword_180716078;
  if ( !dword_180716078 )
  {
    v10 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180716078 = v10;
  }
  if ( uMsg == v10 && IsAppThemed() && (*(_BYTE *)(dwRefData + 356) & 0x20) == 0 )
    goto LABEL_73;
  if ( v9 )
  {
    if ( qword_180713560 == (LPWSTR)-1LL )
      GetProcFromComCtl32((__int64 *)&qword_180713560, (const CHAR *)0x19D);
    if ( !qword_180713560 )
    {
LABEL_73:
      v8 = 0LL;
      goto LABEL_16;
    }
    v8 = ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, _DWORD *))qword_180713560)(hWnd, uMsg, wParam, lParam);
  }
LABEL_16:
  if ( uMsg == 135 && GetKeyState(17) >= 0 )
  {
    v24 = (HWND)SendMessageW(*(HWND *)(dwRefData + 264), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v24) )
    {
      if ( (v25 = GetFocus(), v26 = GetKeyState(16) >= 0, v25 == v24) && !v26
        || v25 == *(HWND *)(dwRefData + 264) && v26 )
      {
        v8 |= 2uLL;
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
