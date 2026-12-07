/*
 * XREFs of ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?AddSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     ?RemoveSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z
 *     ?StartActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::__lambda_55084e4f2abaab1e6a5f5781ce063f25_
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::_lambda_55084e4f2abaab1e6a5f5781ce063f25_
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::__lambda_79917a46c0d9777cd1553539ded46aa9_
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::_lambda_79917a46c0d9777cd1553539ded46aa9_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55084e4f2abaab1e6a5f5781ce063f25___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79917a46c0d9777cd1553539ded46aa9___
 */

// Hidden C++ exception states: #wind=9
void __fastcall UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion(UwpWindowWrapperBase *this)
{
  int v2; // eax
  const char *v3; // r9
  HWND v4; // rsi
  bool v5; // cl
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  UwpWindowWrapperBase *v17; // rcx
  int v18; // [rsp+20h] [rbp-308h]
  int v19; // [rsp+20h] [rbp-308h]
  DWORD dwProcessId; // [rsp+30h] [rbp-2F8h] BYREF
  UwpWindowWrapperBase *v21; // [rsp+38h] [rbp-2F0h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-2E8h] BYREF
  void **v23; // [rsp+50h] [rbp-2D8h] BYREF
  _BYTE v24[272]; // [rsp+58h] [rbp-2D0h] BYREF
  volatile signed __int32 *v25; // [rsp+168h] [rbp-1C0h] BYREF
  _BYTE v26[48]; // [rsp+170h] [rbp-1B8h] BYREF
  _QWORD v27[46]; // [rsp+1A0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  try
  {
    v2 = (*(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 144LL))(this);
    v4 = (HWND)*((int *)this + 74);
    v22[0] = (__int64)v4;
    v5 = (unsigned int)(v2 - 3) <= 2;
    v6 = *((_DWORD *)this + 45);
    if ( (v6 & 1) != 0 && v4 && v5 )
    {
      if ( (v6 & 2) != 0 )
      {
        return;
      }
      v7 = (int *)(*(__int64 (__fastcall **)(char *, UwpWindowWrapperBase **))(*((_QWORD *)this + 2) + 288LL))(
                    (char *)this + 16,
                    &v21);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v23,
        (__int64)"AddSessionIdleTaskCompletion");
      v23 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
      ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::StartActivity(
        (ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)&v23,
        *v7);
      dwProcessId = 0;
      if ( !GetWindowThreadProcessId(v4, &dwProcessId) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2925LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)0x80070578LL,
          v18);
      }
      v21 = this;
      if ( this )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
      }
      v8 = lambda_79917a46c0d9777cd1553539ded46aa9_::_lambda_79917a46c0d9777cd1553539ded46aa9_(
             (__int64)v27,
             (__int64)this,
             (__int64 *)&v21,
             v22,
             &dwProcessId,
             (__int64)&v23);
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_79917a46c0d9777cd1553539ded46aa9___(
              v10,
              v9,
              *((_DWORD *)this + 62),
              v8);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2947LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v11,
          v19);
      }
      lambda_79917a46c0d9777cd1553539ded46aa9_::__lambda_79917a46c0d9777cd1553539ded46aa9_((__int64)v27);
      *((_DWORD *)this + 45) |= 2u;
      if ( this )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
      }
      v23 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
      goto LABEL_15;
    }
    if ( (v6 & 2) != 0 )
    {
      v12 = (int *)(*(__int64 (__fastcall **)(char *, UwpWindowWrapperBase **))(*((_QWORD *)this + 2) + 288LL))(
                     (char *)this + 16,
                     &v21);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v23,
        (__int64)"RemoveSessionIdleTaskCompletion");
      v23 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::StartActivity(
        (ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)&v23,
        *v12);
      v22[0] = (__int64)this;
      if ( this )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
      }
      v13 = lambda_55084e4f2abaab1e6a5f5781ce063f25_::_lambda_55084e4f2abaab1e6a5f5781ce063f25_(
              v27,
              (__int64)this,
              v22,
              (__int64)&v23);
      v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_55084e4f2abaab1e6a5f5781ce063f25___(
              v15,
              v14,
              *((_DWORD *)this + 62),
              v13);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2970LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v16,
          v18);
      }
      lambda_55084e4f2abaab1e6a5f5781ce063f25_::__lambda_55084e4f2abaab1e6a5f5781ce063f25_((__int64)v27);
      *((_DWORD *)this + 45) &= ~2u;
      if ( this )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
      }
      v23 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
LABEL_15:
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v23);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
      wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v25);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v24);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB9F,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      v3);
    sub_18002B0D0(v17);
  }
}
