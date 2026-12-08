/*
 * XREFs of ??0FocusHoldingTank@@QEAA@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ??$make_unique_nothrow@VFocusHoldingTank@@$$V@wil@@YA?AV?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@XZ
 *     ??$make_unique_nothrow@VFocusHoldingTank@@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@wil@@YA?AV?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@$$QEAPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CreateHoldingTankWindow@StartWindowTelemetry@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?StartActivity@CreateHoldingTankWindow@StartWindowTelemetry@@QEAAXXZ
 *     ?Stop@CreateHoldingTankWindow@StartWindowTelemetry@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
FocusHoldingTank *__fastcall FocusHoldingTank::FocusHoldingTank(
        LONG_PTR dwNewLong,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2)
{
  __int64 WindowInBand; // rax
  const char *v4; // r9
  const char *v5; // r9
  bool v6; // zf
  char v7; // al
  const char *v8; // r9
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 cy; // [rsp+28h] [rbp-D8h]
  __int64 uFlags; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  WNDCLASSW WndClass; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v16[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  *(_QWORD *)dwNewLong = 0LL;
  *(_DWORD *)(dwNewLong + 8) = 0;
  *(_QWORD *)(dwNewLong + 16) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v16,
    (__int64)"CreateHoldingTankWindow");
  v16[0] = &StartWindowTelemetry::CreateHoldingTankWindow::`vftable';
  StartWindowTelemetry::CreateHoldingTankWindow::StartActivity((StartWindowTelemetry::CreateHoldingTankWindow *)v16);
  *(_DWORD *)(dwNewLong + 8) = GetCurrentThreadId();
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)FocusHoldingTank::s_WndProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"StartAndCortanaFocusHoldingTank";
  RegisterClassW(&WndClass);
  LODWORD(v14) = 6;
  LODWORD(v13) = 0;
  LODWORD(uFlags) = 0;
  LODWORD(cy) = 0;
  LODWORD(v10) = 0;
  WindowInBand = CreateWindowInBand(
                   0x200000LL,
                   (__int64)L"StartAndCortanaFocusHoldingTank",
                   0LL,
                   0x80000000LL,
                   v10,
                   cy,
                   uFlags,
                   v13,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   0LL,
                   v14);
  *(_QWORD *)dwNewLong = WindowInBand;
  if ( !WindowInBand )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\focusholdingtank.cpp",
      v4);
  }
  if ( *(_QWORD *)dwNewLong )
  {
    SetLastError(0);
    if ( SetWindowLongPtrW(*(HWND *)dwNewLong, -21, dwNewLong) || (v6 = GetLastError() == 0, v7 = 1, v6) )
    {
      v7 = 0;
    }
    if ( v7 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2E,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\focusholdingtank.cpp",
        v5);
    }
    if ( !SetWindowPos(*(HWND *)dwNewLong, 0LL, 0, 0, 0, 0, 0x57u) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x32,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\focusholdingtank.cpp",
        v8);
    }
    StartWindowTelemetry::CreateHoldingTankWindow::Stop(
      (StartWindowTelemetry::CreateHoldingTankWindow *)v16,
      *(void **)dwNewLong);
  }
  StartWindowTelemetry::CreateHoldingTankWindow::~CreateHoldingTankWindow((StartWindowTelemetry::CreateHoldingTankWindow *)v16);
  return (FocusHoldingTank *)dwNewLong;
}
