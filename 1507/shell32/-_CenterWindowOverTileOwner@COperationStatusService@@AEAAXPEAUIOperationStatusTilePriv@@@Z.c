/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180338668
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  HMONITOR v5; // rax
  HWND v6; // rax
  int v7; // edi
  int top; // ebx
  HWND v9; // rax
  int v10; // r9d
  int v11; // r8d
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  RECT pvParam; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(_QWORD *)a2;
  pvParam = 0LL;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, HWND *))(v2 + 104))(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260)) || _wcsicmp(ClassName, L"progman")) )
  {
    v5 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v5, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  v6 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v6, &Rect) )
  {
    v7 = pvParam.left + (pvParam.right - pvParam.left) / 2 - (Rect.right - Rect.left) / 2;
    if ( v7 < 0 )
      v7 = 0;
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    if ( (unsigned int)IsProcessAnExplorer() )
    {
      v9 = DirectUI::NativeHWNDHost::GetHWND(this);
      v10 = top;
      v11 = v7;
    }
    else
    {
      v9 = DirectUI::NativeHWNDHost::GetHWND(this);
      v10 = top + 25;
      v11 = v7 + 25;
    }
    SetWindowPos(v9, 0LL, v11, v10, 0, 0, 5u);
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v13) >= 0
      && !v13[0] )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 216LL))(a2);
    }
  }
}
