/*
 * XREFs of SHAppBarMessage @ 0x1801541A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x180154450 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801544F0 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x180154578 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ?Instance@AppBarTelemetry@@KAPEAV1@XZ @ 0x1801545A4 (-Instance@AppBarTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x180253B40 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x180253BC4 (-CopyOut@@YAHPEAX0HK@Z.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  unsigned int hWnd; // eax
  RECT rc; // xmm0
  int v8; // edx
  struct AppBarTelemetry *v9; // rax
  char v10; // r14
  struct AppBarTelemetry *v11; // rax
  HWND v12; // rcx
  DWORD v13; // r8d
  int v14; // r8d
  signed int Error; // edi
  UINT_PTR result; // rax
  RECT v17; // xmm0
  _QWORD v18[40]; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v20; // [rsp+164h] [rbp+64h]
  UINT message; // [rsp+168h] [rbp+68h]
  UINT uEdge; // [rsp+16Ch] [rbp+6Ch]
  RECT v23; // [rsp+170h] [rbp+70h]
  LPARAM v24; // [rsp+180h] [rbp+80h]
  DWORD v25; // [rsp+188h] [rbp+88h]
  HANDLE hData; // [rsp+190h] [rbp+90h]
  DWORD dwProcessId; // [rsp+198h] [rbp+98h] BYREF
  LPARAM lParam; // [rsp+1A0h] [rbp+A0h] BYREF
  int v29; // [rsp+1A8h] [rbp+A8h]
  int *v30; // [rsp+1B0h] [rbp+B0h]
  _QWORD v31[40]; // [rsp+1C0h] [rbp+C0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (unsigned int)pData->hWnd;
  rc = pData->rc;
  hData = 0LL;
  v20 = hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  v24 = pData->lParam;
  v23 = rc;
  v19 = 40;
  v25 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v30 = &v19;
  v29 = 64;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v19, v8, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    v9 = AppBarTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v31,
      *((_QWORD *)v9 + 1),
      (__int64)"AddRemoveAppBar");
    v31[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage >= 2 )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      v11 = AppBarTelemetry::Instance();
      wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        (__int64)v18,
        *((_QWORD *)v11 + 1),
        (__int64)"AddRemoveAppBar");
      v18[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(v18, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(v31, v18);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v18);
      v12 = pData->hWnd;
      if ( v12 )
      {
        if ( dwMessage )
          v13 = 2;
        else
          v13 = 1;
        ChangeWindowMessageFilterEx(v12, message, v13, 0LL);
      }
    }
    v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
    if ( v4 )
      Error = ResultFromKnownLastError();
    else
      Error = 0;
    if ( hData )
    {
      if ( (unsigned int)CopyOut(hData, &v19, v14, dwProcessId) )
      {
        v17 = v23;
        pData->hWnd = (HWND)v20;
        pData->uCallbackMessage = message;
        pData->uEdge = uEdge;
        pData->lParam = v24;
        pData->rc = v17;
      }
      else
      {
        Error = -2147024882;
        v4 = 0LL;
      }
    }
    if ( v10 )
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v31, Error);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v31);
    return v4;
  }
  return result;
}
