/*
 * XREFs of ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@4567@@Z
 * Callees:
 *     ??$AsWeak@VSystemEnvironmentObserver@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVSystemEnvironmentObserver@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 *     ??$Start@$$V@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$StopWithResult@AEBI@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEBI@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?ContainsView@TextUIViewRegistry@KeyboardHosting@@QEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?CountViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAIXZ
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::_lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5639602b7aa1d93dcbb1bd59a57494d8___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::UwpViewEventObserver::OnViewCreatedInternal(
        KeyboardHosting::UwpViewEventObserver *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char v4; // al
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 *v8; // rax
  KeyboardHosting::TextUIViewInfo *v9; // rdi
  const char *v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // rax
  RTL_SRWLOCK *v13; // r8
  __int64 v14; // rdx
  bool IsAppDefaultView; // al
  __int64 v16; // rcx
  bool v17; // zf
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  int v19; // edi
  __int64 v20; // rdx
  __int64 *v21; // rax
  int v22; // eax
  __m128i v23; // xmm6
  std::_Ref_count_base *v24; // rdi
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // esi
  std::_Ref_count_base *v29; // rcx
  std::_Ref_count_base *v30; // rcx
  RTL_SRWLOCK v31; // [rsp+30h] [rbp-328h] BYREF
  __int64 *v32; // [rsp+38h] [rbp-320h] BYREF
  __int64 v33[2]; // [rsp+40h] [rbp-318h] BYREF
  KeyboardHosting::TextUIViewInfo *v34[2]; // [rsp+50h] [rbp-308h] BYREF
  std::_Ref_count_base *v35[2]; // [rsp+60h] [rbp-2F8h] BYREF
  int v36[84]; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v37[46]; // [rsp+1C0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v32 = (__int64 *)a2;
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Start<>((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36);
  LODWORD(v31.Ptr) = KeyboardHosting::TextUIViewRegistry::CountViewInfo(*((RTL_SRWLOCK **)this + 8));
  v4 = KeyboardHosting::TextUIViewRegistry::ContainsView(*((RTL_SRWLOCK **)this + 8), (struct IUnknown *)a2);
  v6 = 0;
  if ( v4 )
  {
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StopWithResult<unsigned int const &>(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36,
      v5,
      &v31);
LABEL_3:
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36);
    return 0LL;
  }
  *(_OWORD *)v34 = 0LL;
  try
  {
    v8 = std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
           v35,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v32);
    std::shared_ptr<KBViewInfo>::operator=(v34, v8);
    if ( v35[1] )
    {
      std::_Ref_count_base::_Decref(v35[1]);
    }
    v9 = v34[0];
    KeyboardHosting::TextUIViewInfo::InitializeIds(v34[0]);
    *((_BYTE *)v9 + 8) = 1;
    v11 = *((_QWORD *)this + 10);
    if ( v11 )
    {
      *((_DWORD *)v9 + 1) = *(_DWORD *)(v11 + 516);
    }
  }
  catch ( ... )
  {
    LODWORD(v31.Ptr) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0xCF,
                         (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
                         v10);
    if ( v34[1] )
    {
      std::_Ref_count_base::_Decref(v34[1]);
    }
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36);
    return LODWORD(v31.Ptr);
  }
  v12 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v35, v34);
  if ( !KeyboardHosting::TextUIViewRegistry::AddViewInfo(v13, v12) )
  {
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StopWithResult<unsigned int const &>(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36,
      v14,
      &v31);
    if ( v34[1] )
    {
      std::_Ref_count_base::_Decref(v34[1]);
    }
LABEL_31:
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v36);
    return v6;
  }
  IsAppDefaultView = KeyboardHosting::TextUIViewInfo::IsAppDefaultView(v9);
  v16 = *((_QWORD *)v9 + 7);
  v17 = !IsAppDefaultView;
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 344LL);
  if ( v17 )
  {
    v19 = v18(v16, 1LL);
    if ( v19 < 0 )
    {
      v20 = 226LL;
      goto LABEL_15;
    }
  }
  else
  {
    v19 = v18(v16, 3LL);
    if ( v19 < 0 )
    {
      v20 = 222LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v19);
LABEL_16:
      if ( v34[1] )
      {
        std::_Ref_count_base::_Decref(v34[1]);
      }
      v6 = v19;
      goto LABEL_31;
    }
  }
  v33[0] = 0LL;
  v32 = v33;
  v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
  v22 = Microsoft::WRL::AsWeak<KeyboardHosting::SystemEnvironmentObserver>((__int64)this, v21);
  v19 = v22;
  if ( v22 >= 0 )
  {
    v23 = 0LL;
    *(_OWORD *)v35 = 0LL;
    v24 = v34[1];
    if ( v34[1] )
    {
      v23 = *(__m128i *)v34;
      *(_OWORD *)v35 = *(_OWORD *)v34;
      _InterlockedIncrement((volatile signed __int32 *)v34[1] + 3);
    }
    v32 = (__int64 *)this;
    v25 = lambda_5639602b7aa1d93dcbb1bd59a57494d8_::_lambda_5639602b7aa1d93dcbb1bd59a57494d8_(
            v37,
            v33,
            (__int64 *)v35,
            (__int64 *)&v32,
            (volatile signed __int32 **)v36);
    v28 = Windows::Internal::ComTaskPool::QueueTask__lambda_5639602b7aa1d93dcbb1bd59a57494d8___(
            v27,
            v26,
            *((_DWORD *)this + 24),
            v25);
    lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_(v37);
    if ( v28 >= 0 )
    {
      v30 = (std::_Ref_count_base *)_mm_srli_si128(v23, 8).m128i_u64[0];
      if ( v30 )
      {
        std::_Ref_count_base::_Decwref(v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
      (const char *)(unsigned int)v28);
    v29 = (std::_Ref_count_base *)_mm_srli_si128(v23, 8).m128i_u64[0];
    if ( v29 )
    {
      std::_Ref_count_base::_Decwref(v29);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
    if ( v24 )
    {
      std::_Ref_count_base::_Decref(v24);
    }
    v6 = v28;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    231LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
    (const char *)(unsigned int)v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
  goto LABEL_16;
}
