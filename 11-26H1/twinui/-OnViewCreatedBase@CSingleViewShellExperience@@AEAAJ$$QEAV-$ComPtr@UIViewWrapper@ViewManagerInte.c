/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18003AF6C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18003A940 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003A418 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18003A7B8 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003AE08 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18003AEE0 (--1-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18003AF14 (-reset@-$shared_object@V-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003B340 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18003D564 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800BEF28 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?StartActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1800F43E0 (-StartActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801044C0 (--1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___ @ 0x180210320 (wil--ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___.c)
 *     wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___ @ 0x1802108D4 (wil--details--ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___--_ScopeExitFn__lambda_7aa1.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180212374 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(HSTRING *this, char *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  HSTRING v9; // rax
  HSTRING v10; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  DWORD v20; // edx
  int v21; // eax
  _BYTE v23[16]; // [rsp+20h] [rbp-E0h] BYREF
  char v24; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-C8h] BYREF
  void **v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v28; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v29[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[2], 0LL);
  v5 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[1], 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    &v26,
    "OnViewCreatedBase");
  v26 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewCreatedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewCreatedBase *)&v26,
    v5,
    StringRawBuffer);
  if ( this[3] )
  {
    v6 = *((_DWORD *)this + 16);
    v7 = *((_DWORD *)this + 17);
    this[8] = 0LL;
    v8 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19D,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v8);
    *((_DWORD *)this + 16) = v6;
    *((_DWORD *)this + 17) = v7;
  }
  v9 = 0LL;
  if ( &v24 != a2 )
  {
    v9 = *(HSTRING *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v10 = this[3];
  this[3] = v9;
  if ( v10 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
          (_lambda_aec159daf75c9a566e43618f77172940_ *)v25,
          (struct CSearchSuggestionsProvider *)this);
  wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___(v23, v11);
  v12 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)this[10] + 32LL))(this[10]);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v23[8] = 0;
    if ( *((_DWORD *)this + 16) == 2 )
    {
      v13 = -2147023673;
    }
    else
    {
      if ( *((_DWORD *)this + 15) )
      {
        v16 = CSingleViewShellExperience::SetWindowBand(this);
        v13 = v16;
        if ( v16 < 0 )
        {
          v14 = (unsigned int)v16;
          v15 = 439LL;
          goto LABEL_25;
        }
      }
      if ( *((_BYTE *)this + 53) )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(this + 9, this[3]);
        LOBYTE(v17) = *((_BYTE *)this + 53);
        v18 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *, __int64))(*(_QWORD *)this[11] + 96LL))(this[11], this, v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1C2,
            (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v18);
      }
      if ( !this[3] )
      {
        v13 = -2147023673;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CD,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)0x800704C7LL);
        wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(v23);
        v26 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
        wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
        return v13;
      }
      v19 = (**(__int64 (__fastcall ***)(HSTRING, HSTRING *))this[11])(this[11], this);
      v13 = v19;
      if ( v19 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v26,
          v20);
        wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(v23);
        v26 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
        wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
        return 0LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C9,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v19);
    }
    v21 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)this);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D3,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v21);
    this[8] = 0LL;
    CSingleViewShellExperience::ResetViews((CSingleViewShellExperience *)this);
    v14 = v13;
    v15 = 470LL;
    goto LABEL_25;
  }
  v14 = (unsigned int)v12;
  v15 = 424LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)v14);
  wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___(v23);
  SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase((SingleViewExperienceTelemetry::OnViewCreatedBase *)&v26);
  return v13;
}
