/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?StartActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___
 *     wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(CSingleViewShellExperience *this, char *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v12; // rax
  int v13; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rdx
  unsigned int v15; // ebx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  DWORD v22; // edx
  int v23; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // rdx
  _BYTE v28[16]; // [rsp+20h] [rbp-E0h] BYREF
  char v29; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v30[8]; // [rsp+38h] [rbp-C8h] BYREF
  void **v31; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v32[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v33; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v34[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v5 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v31,
    (__int64)"OnViewCreatedBase");
  v31 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewCreatedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewCreatedBase *)&v31,
    v5,
    StringRawBuffer);
  if ( *((_QWORD *)this + 3) )
  {
    v7 = *((_DWORD *)this + 16);
    v8 = *((_DWORD *)this + 17);
    *((_QWORD *)this + 8) = 0LL;
    v9 = CSingleViewShellExperience::DestroyView(this, v6);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        413LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v9);
    }
    *((_DWORD *)this + 16) = v7;
    *((_DWORD *)this + 17) = v8;
  }
  v10 = 0LL;
  if ( &v29 != a2 )
  {
    v10 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v11 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v10;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
          (_lambda_aec159daf75c9a566e43618f77172940_ *)v30,
          this);
  wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___((__int64)v28, v12);
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
  v15 = v13;
  if ( v13 >= 0 )
  {
    v28[8] = 0;
    if ( *((_DWORD *)this + 16) == 2 )
    {
      v15 = -2147023673;
    }
    else
    {
      if ( *((_DWORD *)this + 15) )
      {
        v18 = CSingleViewShellExperience::SetWindowBand((__int64)this);
        v15 = v18;
        if ( v18 < 0 )
        {
          v16 = (unsigned int)v18;
          v17 = 439LL;
          goto LABEL_25;
        }
      }
      if ( *((_BYTE *)this + 53) )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
          (_DWORD *)this + 18,
          *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 3));
        LOBYTE(v19) = *((_BYTE *)this + 53);
        v20 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, __int64))(**((_QWORD **)this + 11) + 96LL))(
                *((_QWORD *)this + 11),
                this,
                v19);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            450LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      if ( !*((_QWORD *)this + 3) )
      {
        v15 = -2147023673;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          461LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)0x800704C7LL);
        wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(
          (__int64)v28,
          v27);
        v31 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v31);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v34);
        wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v32);
        return v15;
      }
      v21 = (***((__int64 (__fastcall ****)(_QWORD, CSingleViewShellExperience *))this + 11))(
              *((_QWORD *)this + 11),
              this);
      v15 = v21;
      if ( v21 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v31,
          v22);
        wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(
          (__int64)v28,
          v25);
        v31 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v31);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v34);
        wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v32);
        return 0LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        457LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v21);
    }
    v23 = CSingleViewShellExperience::DestroyView(this, v14);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v23);
    }
    *((_QWORD *)this + 8) = 0LL;
    CSingleViewShellExperience::ResetViews(this);
    v16 = v15;
    v17 = 470LL;
    goto LABEL_25;
  }
  v16 = (unsigned int)v13;
  v17 = 424LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)v16);
  wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(
    (__int64)v28,
    v24);
  SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase((volatile signed __int32 **)&v31);
  return v15;
}
