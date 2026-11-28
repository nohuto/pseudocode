/*
 * XREFs of SHAppBarMessage @ 0x18001AB30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001A1E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001B028 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18001B0E4 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001B140 (--1-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VTask.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x18001BD38 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18013CA28 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x1801741E8 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x1801CBB40 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D6878 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?SetUnhandledException@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180227C08 (-SetUnhandledException@-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802FA7E0 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  UINT_PTR PropW; // rbx
  HWND WindowW; // r14
  int v6; // edx
  char v7; // r15
  void *v8; // rax
  unsigned int Error; // edi
  HANDLE v10; // r12
  UINT_PTR result; // rax
  DWORD v12; // r13d
  LPARAM *v13; // rax
  LPARAM *v14; // r14
  char v15; // di
  HWND v16; // rcx
  _BYTE v17[16]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[42]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+190h] [rbp+90h] BYREF
  unsigned int hWnd; // [rsp+194h] [rbp+94h]
  UINT message; // [rsp+198h] [rbp+98h]
  UINT uEdge; // [rsp+19Ch] [rbp+9Ch]
  RECT rc; // [rsp+1A0h] [rbp+A0h]
  LPARAM v24; // [rsp+1B0h] [rbp+B0h]
  DWORD v25; // [rsp+1B8h] [rbp+B8h]
  int v26; // [rsp+1BCh] [rbp+BCh]
  HANDLE hData; // [rsp+1C0h] [rbp+C0h]
  DWORD dwProcessId[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  LPARAM lParam[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  void **v30; // [rsp+1F0h] [rbp+F0h] BYREF
  char v31[264]; // [rsp+1F8h] [rbp+F8h] BYREF
  _DWORD *v32; // [rsp+300h] [rbp+200h]
  _DWORD *v33; // [rsp+308h] [rbp+208h] BYREF
  char v34[24]; // [rsp+310h] [rbp+210h] BYREF
  int v35; // [rsp+328h] [rbp+228h]
  WCHAR String[28]; // [rsp+340h] [rbp+240h] BYREF

  PropW = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return PropW;
  v26 = 0;
  *(_QWORD *)dwProcessId = 0LL;
  hWnd = (unsigned int)pData->hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  rc = pData->rc;
  v19 = 40;
  v24 = pData->lParam;
  v25 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, dwProcessId);
  lParam[1] = 64LL;
  lParam[0] = 0LL;
  lParam[2] = (LPARAM)&v19;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v19, v6, dwProcessId[0]), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v30);
    v30 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    PropW = 1LL;
    if ( dwMessage < 2 )
    {
      v7 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(v18);
      v18[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(v18, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(&v30, v18);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v18);
      v16 = pData->hWnd;
      if ( v16 )
      {
        if ( !dwMessage )
        {
          ChangeWindowMessageFilterEx(v16, message, 1u, 0LL);
          goto LABEL_14;
        }
        ChangeWindowMessageFilterEx(v16, message, 2u, 0LL);
        goto LABEL_12;
      }
    }
    else
    {
      v7 = 0;
    }
    if ( (dwMessage == 7 || dwMessage == 11) && pData->uEdge > 4 )
    {
      v8 = 0LL;
LABEL_27:
      if ( v8 )
      {
        StringCchPrintfW(String, 0x19uLL, L"WindowOnEdge:%08x:%1u", (unsigned int)v8, pData->uEdge);
        PropW = (UINT_PTR)GetPropW(WindowW, String);
      }
      if ( PropW )
      {
        Error = 0;
        if ( PropW == 1 )
          PropW = 0LL;
        goto LABEL_16;
      }
LABEL_14:
      PropW = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)lParam);
      if ( PropW )
        Error = ResultFromKnownLastError();
      else
        Error = 0;
LABEL_16:
      v10 = hData;
      if ( hData )
      {
        v12 = dwProcessId[0];
        v13 = (LPARAM *)SHLockShared(hData, dwProcessId[0]);
        v14 = v13;
        if ( v13 )
        {
          v19 = *(_DWORD *)v13;
          hWnd = *((_DWORD *)v13 + 1);
          message = *((_DWORD *)v13 + 2);
          uEdge = *((_DWORD *)v13 + 3);
          rc = (RECT)*((_OWORD *)v13 + 1);
          v24 = v13[4];
          SHUnlockShared(v13);
        }
        SHFreeShared(v10, v12);
        if ( v14 )
        {
          pData->hWnd = (HWND)hWnd;
          pData->uCallbackMessage = message;
          pData->uEdge = uEdge;
          pData->rc = rc;
          pData->lParam = v24;
        }
        else
        {
          Error = -2147024882;
          PropW = 0LL;
        }
      }
      if ( v7 )
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v30, Error);
      v30 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      if ( !v33 )
        goto LABEL_20;
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        &v30,
        v17);
      if ( v33 && *v33 == 1 )
      {
        v15 = 1;
      }
      else
      {
        v15 = 0;
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v17);
      if ( v15 )
      {
LABEL_20:
        if ( *v32 == 1 )
        {
          wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
          ((void (__fastcall *)(void ***))v30[1])(&v30);
        }
      }
      if ( v35 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>(v31);
      return PropW;
    }
LABEL_12:
    PropW = 0LL;
    if ( dwMessage == 7 )
    {
      v8 = GetPropW(WindowW, L"LastAutoHideBarStuckMonitor");
    }
    else
    {
      if ( dwMessage != 11 )
        goto LABEL_14;
      v8 = MonitorFromRect(&pData->rc, 1u);
    }
    goto LABEL_27;
  }
  return result;
}
