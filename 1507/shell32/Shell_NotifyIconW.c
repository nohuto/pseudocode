/*
 * XREFs of Shell_NotifyIconW @ 0x180043660
 * Callers:
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180126B84 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180126C48 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180126D94 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180126E20 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     Shell_NotifyIconA @ 0x180254070 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18038AA94 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18042B6D0 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18042B7E4 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18042B94C (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180043414 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180043460 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     EncodeRelativePath @ 0x1800B1A84 (EncodeRelativePath.c)
 *     SHExePathFromPid @ 0x1800B5BA0 (SHExePathFromPid.c)
 *     PathGetLongPathName @ 0x1800BA964 (PathGetLongPathName.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ??1ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA@XZ @ 0x1801E76C4 (--1ActivityData@-$ActivityBase@$00$0A@$04@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180253AEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int *v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  const struct _TlgProvider_t *v10; // rdi
  const GUID *v11; // rax
  int v12; // edi
  HWND WindowW; // r13
  DWORD cbSize; // r14d
  int v15; // esi
  const struct _TlgProvider_t *v16; // rcx
  GUID guidItem; // xmm0
  int v18; // eax
  WCHAR *szInfo; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  int v31; // ecx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  DWORD v38; // r8d
  HWND v39; // r8
  LRESULT v40; // rax
  int Error; // eax
  HWND v43; // rcx
  HWND hWnd; // rcx
  signed int v45; // eax
  bool v46; // sf
  UINT v47; // eax
  int SystemMetrics; // esi
  int v49; // eax
  HICON hBalloonIcon; // rcx
  int v51; // r12d
  HICON hIcon; // rcx
  HMODULE ModuleHandleW; // rax
  int v54; // edi
  int v55; // eax
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  void *v58; // rbx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  ICONINFO piconinfo; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v63[2]; // [rsp+70h] [rbp-90h] BYREF
  int v64; // [rsp+80h] [rbp-80h]
  LPARAM lParam; // [rsp+88h] [rbp-78h] BYREF
  int v66; // [rsp+90h] [rbp-70h]
  int *v67; // [rsp+98h] [rbp-68h]
  int v68; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v69; // [rsp+A4h] [rbp-5Ch] BYREF
  ULONG_PTR dwResult; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v72; // [rsp+B4h] [rbp-4Ch]
  int v73; // [rsp+B8h] [rbp-48h]
  void **v74; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v75[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v76; // [rsp+F0h] [rbp-10h]
  int *v77; // [rsp+F8h] [rbp-8h]
  int *v78; // [rsp+100h] [rbp+0h]
  int v79; // [rsp+108h] [rbp+8h] BYREF
  char v80; // [rsp+10Ch] [rbp+Ch]
  _BYTE v81[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v82; // [rsp+130h] [rbp+30h]
  int v83; // [rsp+138h] [rbp+38h] BYREF
  const char *v84; // [rsp+140h] [rbp+40h]
  void *v85; // [rsp+148h] [rbp+48h]
  char v86; // [rsp+150h] [rbp+50h]
  __int64 v87; // [rsp+158h] [rbp+58h]
  _BYTE v88[144]; // [rsp+160h] [rbp+60h] BYREF
  void *Block; // [rsp+1F0h] [rbp+F0h]
  __int64 v90; // [rsp+1F8h] [rbp+F8h]
  __int64 v91; // [rsp+200h] [rbp+100h]
  void *lpMem; // [rsp+208h] [rbp+108h]
  int v93; // [rsp+210h] [rbp+110h] BYREF
  _DWORD v94[4]; // [rsp+214h] [rbp+114h] BYREF
  UINT uFlags; // [rsp+224h] [rbp+124h]
  UINT message; // [rsp+228h] [rbp+128h]
  int v97; // [rsp+22Ch] [rbp+12Ch]
  _BYTE v98[254]; // [rsp+230h] [rbp+130h] BYREF
  __int16 v99; // [rsp+32Eh] [rbp+22Eh]
  DWORD dwState; // [rsp+330h] [rbp+230h]
  DWORD dwStateMask; // [rsp+334h] [rbp+234h]
  char v102; // [rsp+338h] [rbp+238h] BYREF
  __int16 v103; // [rsp+536h] [rbp+436h]
  UINT uTimeout; // [rsp+538h] [rbp+438h]
  __int128 v105; // [rsp+53Ch] [rbp+43Ch]
  __int128 v106; // [rsp+54Ch] [rbp+44Ch]
  __int128 v107; // [rsp+55Ch] [rbp+45Ch]
  __int128 v108; // [rsp+56Ch] [rbp+46Ch]
  __int128 v109; // [rsp+57Ch] [rbp+47Ch]
  __int128 v110; // [rsp+58Ch] [rbp+48Ch]
  __int128 v111; // [rsp+59Ch] [rbp+49Ch]
  __int128 v112; // [rsp+5ACh] [rbp+4ACh]
  DWORD dwInfoFlags; // [rsp+5BCh] [rbp+4BCh]
  GUID v114; // [rsp+5C0h] [rbp+4C0h]
  int v115; // [rsp+5D0h] [rbp+4D0h]
  int v116; // [rsp+5D4h] [rbp+4D4h] BYREF
  _BYTE pData[32]; // [rsp+7E0h] [rbp+6E0h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+800h] [rbp+700h]
  __int64 v119; // [rsp+808h] [rbp+708h]
  _BYTE v120[32]; // [rsp+810h] [rbp+710h] BYREF
  int *v121; // [rsp+830h] [rbp+730h]
  int v122; // [rsp+838h] [rbp+738h]
  int v123; // [rsp+83Ch] [rbp+73Ch]
  WCHAR pszPath[2088]; // [rsp+840h] [rbp+740h] BYREF

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  v4 = *((_QWORD *)Shell32LoggingTelemetry::Instance() + 1);
  v75[1] = &v74;
  v77 = &v83;
  v78 = &v79;
  v82 = v4;
  v84 = "ShellNotifyIcon";
  v75[0] = 0LL;
  v75[2] = 0LL;
  v76 = 0;
  v79 = 0;
  v80 = 0;
  v86 = 0;
  v83 = 0;
  v85 = 0LL;
  v87 = 1LL;
  Block = 0LL;
  v90 = 0LL;
  memset_0(v88, 0, sizeof(v88));
  v91 = 0LL;
  v74 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  lpMem = 0LL;
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)&v74, &SRWLock);
  v8 = v78;
  if ( **((_DWORD **)v78 + 5) <= 5u )
    *((_QWORD *)v78 + 1) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v78 + 2));
  v9 = SRWLock;
  *v8 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v78 + 5);
  if ( *(_DWORD *)v10 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v119 = 4LL;
    v11 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(&v74);
    TlgWrite(v10, &unk_180652148, (LPCGUID)(v78 + 2), v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v76 )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (wil::details::ThreadFailureCallbackHolder *)v75,
      v5,
      v6,
      v7);
  SetLastError(0);
  v12 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_64;
  cbSize = lpData->cbSize;
  v12 = 1;
  if ( lpData->cbSize == 976 )
  {
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_14;
    SystemMetrics = GetSystemMetrics(11);
    v49 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v51 = v49;
    piconinfo.fIcon = 1;
    memset(&piconinfo.xHotspot, 0, 28);
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( !hIcon || !GetIconInfo(hIcon, &piconinfo) )
        goto LABEL_14;
      if ( !GetObjectW(piconinfo.hbmColor, 32, pv) || (lpData->dwInfoFlags & 0x20) == 0 || v72 >= 32 && v73 >= 32 )
        goto LABEL_71;
      goto LABEL_86;
    }
    if ( !GetIconInfo(hBalloonIcon, &piconinfo) )
      goto LABEL_14;
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v54 = GetSystemMetrics(49);
      v55 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v72 < SystemMetrics || v73 < v51 )
        {
LABEL_86:
          v12 = 0;
          goto LABEL_71;
        }
      }
      else if ( v72 != v54 || v73 != v55 )
      {
        goto LABEL_86;
      }
      v12 = 1;
    }
LABEL_71:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
LABEL_14:
    v15 = 255;
    goto LABEL_15;
  }
  if ( cbSize == 968 )
  {
    v15 = 63;
LABEL_90:
    v68 = v15;
    goto LABEL_16;
  }
  if ( cbSize == 952 )
  {
    v15 = 31;
    goto LABEL_90;
  }
  v15 = 7;
  cbSize = 168;
LABEL_15:
  v68 = v15;
  if ( !v12 )
  {
LABEL_64:
    Error = ResultFromKnownLastError();
    goto LABEL_40;
  }
LABEL_16:
  v16 = (const struct _TlgProvider_t *)*((_QWORD *)v78 + 5);
  if ( *(_DWORD *)v16 > 5u )
  {
    v123 = 0;
    v121 = &v68;
    v122 = 4;
    TlgWrite(v16, &unk_180651BC2, (LPCGUID)(v78 + 2), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v120);
    v15 = v68;
  }
  v93 = 0;
  memset_0(v94, 0, 0x5C8uLL);
  guidItem = lpData->guidItem;
  v94[2] = lpData->hWnd;
  v94[3] = lpData->uID;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v97 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v115 = (int)lpData->hBalloonIcon;
  v18 = 128;
  if ( v15 == 7 )
    v18 = 64;
  v114 = guidItem;
  memcpy_0(v98, lpData->szTip, 2LL * v18);
  szInfo = lpData->szInfo;
  v20 = &v102;
  v21 = 4LL;
  do
  {
    v22 = *((_OWORD *)szInfo + 1);
    *(_OWORD *)v20 = *(_OWORD *)szInfo;
    v23 = *((_OWORD *)szInfo + 2);
    *((_OWORD *)v20 + 1) = v22;
    v24 = *((_OWORD *)szInfo + 3);
    *((_OWORD *)v20 + 2) = v23;
    v25 = *((_OWORD *)szInfo + 4);
    *((_OWORD *)v20 + 3) = v24;
    v26 = *((_OWORD *)szInfo + 5);
    *((_OWORD *)v20 + 4) = v25;
    v27 = *((_OWORD *)szInfo + 6);
    *((_OWORD *)v20 + 5) = v26;
    v28 = *((_OWORD *)szInfo + 7);
    szInfo += 64;
    *((_OWORD *)v20 + 6) = v27;
    v20 += 128;
    *((_OWORD *)v20 - 1) = v28;
    --v21;
  }
  while ( v21 );
  v29 = *(_OWORD *)lpData->szInfoTitle;
  v30 = *(_OWORD *)&lpData->szInfoTitle[8];
  v31 = v15 & uFlags;
  v94[1] = 956;
  uFlags = v31;
  v105 = v29;
  v32 = *(_OWORD *)&lpData->szInfoTitle[16];
  v106 = v30;
  v33 = *(_OWORD *)&lpData->szInfoTitle[24];
  v107 = v32;
  v34 = *(_OWORD *)&lpData->szInfoTitle[32];
  v108 = v33;
  v35 = *(_OWORD *)&lpData->szInfoTitle[40];
  v109 = v34;
  v36 = *(_OWORD *)&lpData->szInfoTitle[48];
  v110 = v35;
  v37 = *(_OWORD *)&lpData->szInfoTitle[56];
  v111 = v36;
  v112 = v37;
  if ( (v31 & 4) != 0 )
    v99 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v31 & 0x10) != 0 )
  {
    v103 = 0;
    HIWORD(v112) = 0;
  }
  if ( dwMessage == 3 )
  {
    GetWindowThreadProcessId(WindowW, &v69);
    AllowSetForegroundWindow(v69);
    LOBYTE(v31) = uFlags;
  }
  if ( ::message == -1 )
  {
    v47 = RegisterWindowMessageW(L"TaskbarCreated");
    LOBYTE(v31) = uFlags;
    ::message = v47;
  }
  if ( dwMessage )
  {
    if ( dwMessage != 1 )
      goto LABEL_49;
    goto LABEL_33;
  }
  hWnd = lpData->hWnd;
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    v45 = SHExePathFromPid(dwProcessId, pszPath, 0x824uLL);
LABEL_56:
    v46 = v45 < 0;
    goto LABEL_57;
  }
  LastError = GetLastError();
  v46 = LastError < 0;
  if ( LastError > 0 )
  {
    v45 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_56;
  }
LABEL_57:
  if ( !v46
    || (CurrentProcessId = GetCurrentProcessId(), (int)SHExePathFromPid(CurrentProcessId, pszPath, 0x824uLL) >= 0) )
  {
    if ( !PathIsNetworkPathW(pszPath) )
      PathGetLongPathName(pszPath, pszPath, 2084LL);
    EncodeRelativePath((int)&v116, 260, (int)&dword_180712300, 5, pszPath);
  }
  LOBYTE(v31) = uFlags;
LABEL_33:
  if ( (v31 & 1) != 0 && lpData->hWnd )
  {
    ChangeWindowMessageFilterEx(lpData->hWnd, message, 1u, 0LL);
    v38 = 1;
LABEL_36:
    ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v38, 0LL);
    goto LABEL_37;
  }
LABEL_49:
  if ( dwMessage == 2 && (v31 & 1) != 0 )
  {
    v43 = lpData->hWnd;
    if ( v43 )
    {
      ChangeWindowMessageFilterEx(v43, message, 2u, 0LL);
      v38 = 2;
      goto LABEL_36;
    }
  }
LABEL_37:
  v39 = lpData->hWnd;
  v67 = &v93;
  v93 = 880096291;
  v94[0] = dwMessage;
  dwResult = 0LL;
  lParam = 1LL;
  v66 = 1484;
  v40 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v39, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult);
  v12 = v40 != 0 ? dwResult : 0;
  if ( (lpData->uFlags & 0x10) != 0 && dwMessage <= 1 )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    v63[1] = lpData->szInfo;
    v63[0] = ModuleHandleW;
    v64 = 8;
    WerpNotifyUseStringResource(v63);
  }
  if ( !v12 )
  {
    if ( !GetLastError() )
      SetLastError(0x5B4u);
    goto LABEL_64;
  }
  Error = 0;
LABEL_40:
  wil::ActivityBase<1,0,5>::Stop((__int64)&v74, Error);
  v74 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(&v74);
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) )
    {
      v58 = lpMem;
      if ( lpMem )
      {
        wil::ActivityBase<1,0,5>::ActivityData::~ActivityData((char *)lpMem + 8);
        CZeroInitNew::operator delete(v58);
      }
    }
    lpMem = 0LL;
  }
  if ( Block )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)Block) )
      free(Block);
    Block = 0LL;
    v90 = 0LL;
  }
  if ( v86 )
  {
    free(v85);
    v86 = 0;
  }
  v85 = 0LL;
  if ( v79 == 1 )
  {
    v79 = 2;
    _TlgWriteActivityAutoStop<0,5>(v82, v81);
  }
  v79 = 3;
  if ( v76 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v75);
  return v12;
}
