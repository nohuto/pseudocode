/*
 * XREFs of SHAppBarMessage
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CopyIn@@YAPEAXPEAXHK@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetUnhandledException@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  UINT_PTR PropW; // rbx
  HWND WindowW; // r14
  __int64 v6; // rdx
  char v7; // r15
  void *v8; // rax
  signed int Error; // edi
  HANDLE v10; // r12
  UINT_PTR result; // rax
  DWORD v12; // r13d
  LPARAM *v13; // rax
  LPARAM *v14; // r14
  char v15; // di
  HWND hWnd; // rcx
  RTL_SRWLOCK *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+190h] [rbp+90h] BYREF
  RECT rc; // [rsp+1A0h] [rbp+A0h]
  LPARAM v21; // [rsp+1B0h] [rbp+B0h]
  DWORD v22; // [rsp+1B8h] [rbp+B8h]
  int v23; // [rsp+1BCh] [rbp+BCh]
  HANDLE hData; // [rsp+1C0h] [rbp+C0h]
  DWORD dwProcessId[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  LPARAM lParam[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  void **v27; // [rsp+1F0h] [rbp+F0h] BYREF
  char v28[264]; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int *v29; // [rsp+300h] [rbp+200h]
  volatile signed __int32 *v30; // [rsp+308h] [rbp+208h] BYREF
  char v31[24]; // [rsp+310h] [rbp+210h] BYREF
  int v32; // [rsp+328h] [rbp+228h]
  WCHAR String[28]; // [rsp+340h] [rbp+240h] BYREF

  PropW = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
  {
    return PropW;
  }
  v23 = 0;
  *(_QWORD *)dwProcessId = 0LL;
  DWORD1(v19) = pData->hWnd;
  *((_QWORD *)&v19 + 1) = *(_QWORD *)&pData->uCallbackMessage;
  rc = pData->rc;
  LODWORD(v19) = 40;
  v21 = pData->lParam;
  v22 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, dwProcessId);
  lParam[1] = 64LL;
  lParam[0] = 0LL;
  lParam[2] = (LPARAM)&v19;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v19, v6, dwProcessId[0]), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v27);
    v27 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    PropW = 1LL;
    if ( dwMessage < 2 )
    {
      v7 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
      v18[0] = (volatile signed __int32 *)&AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity((__int64)v18, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=((__int64)&v27, (__int64)v18);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar(v18);
      hWnd = pData->hWnd;
      if ( hWnd )
      {
        if ( !dwMessage )
        {
          ChangeWindowMessageFilterEx(hWnd, DWORD2(v19), 1u, 0LL);
          goto LABEL_14;
        }
        ChangeWindowMessageFilterEx(hWnd, DWORD2(v19), 2u, 0LL);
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
        {
          PropW = 0LL;
        }
        goto LABEL_16;
      }
LABEL_14:
      PropW = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)lParam);
      if ( PropW )
      {
        Error = ResultFromKnownLastError();
      }
      else
      {
        Error = 0;
      }
LABEL_16:
      v10 = hData;
      if ( hData )
      {
        v12 = dwProcessId[0];
        v13 = (LPARAM *)SHLockShared(hData, dwProcessId[0]);
        v14 = v13;
        if ( v13 )
        {
          v19 = *(_OWORD *)v13;
          rc = (RECT)*((_OWORD *)v13 + 1);
          v21 = v13[4];
          SHUnlockShared(v13);
        }
        SHFreeShared(v10, v12);
        if ( v14 )
        {
          pData->hWnd = (HWND)DWORD1(v19);
          *(_QWORD *)&pData->uCallbackMessage = *((_QWORD *)&v19 + 1);
          pData->rc = rc;
          pData->lParam = v21;
        }
        else
        {
          Error = -2147024882;
          PropW = 0LL;
        }
      }
      if ( v7 )
      {
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v27, Error);
      }
      v27 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      if ( !v30 )
      {
        goto LABEL_20;
      }
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)&v27,
        v17);
      if ( v30 && *v30 == 1 )
      {
        v15 = 1;
      }
      else
      {
        v15 = 0;
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v17);
      if ( v15 )
      {
LABEL_20:
        if ( *v29 == 1 )
        {
          wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v29);
          ((void (__fastcall *)(void ***))v27[1])(&v27);
        }
      }
      if ( v32 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
      }
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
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
      {
        goto LABEL_14;
      }
      v8 = MonitorFromRect(&pData->rc, 1u);
    }
    goto LABEL_27;
  }
  return result;
}
