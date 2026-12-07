/*
 * XREFs of ?WindowProvided@CAppViewManager@@UEAAJAEBU_GUID@@PEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$move@AEAV_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@@std@@YA$$QEAV_lambda_94a52aaf293b463e10bcc0bf025ba50c_@@AEAV1@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??1?$ComPtr@UIScreenManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1WindowProvided@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?_AddDelayedOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@WindowProvided@CAppViewManagerTelemetry@@QEAAXAEBU_GUID@@PEAUHWND__@@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _lambda_3a0ad3ac1ad46fbb66295e1a5911398a_::_lambda_3a0ad3ac1ad46fbb66295e1a5911398a_
 *     Microsoft::WRL::Callback_IAsyncCallback__lambda_3a0ad3ac1ad46fbb66295e1a5911398a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::WindowProvided(
        CAppViewManager *this,
        struct _GUID *a2,
        struct IAsyncCallback *a3,
        int a4)
{
  CAppViewManager *v8; // rdi
  CAppViewManager **v9; // rax
  __m128i v10; // xmm6
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  struct IAsyncCallback *v15; // [rsp+28h] [rbp-E0h] BYREF
  CAppViewManager *v16; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17[4]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v15 = a3;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v18,
    (__int64)"WindowProvided");
  v18[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::WindowProvided::`vftable';
  CAppViewManagerTelemetry::WindowProvided::StartActivity((CAppViewManagerTelemetry::WindowProvided *)v18, a2, (HWND)a3);
  v8 = (CAppViewManager *)((char *)this - 56);
  v9 = (CAppViewManager **)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                             &v16,
                             (__int64)v8,
                             (__int64)a2);
  v10 = *(__m128i *)v9;
  if ( a4 )
  {
    CAppViewManager::_ObliterateOperation(*v9, (const struct _GUID *)_mm_srli_si128(v10, 8).m128i_i64[0]);
    v11 = -2147467260;
  }
  else
  {
    v16 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    lambda_3a0ad3ac1ad46fbb66295e1a5911398a_::_lambda_3a0ad3ac1ad46fbb66295e1a5911398a_((__int64)v17, &v16, a2, &v15);
    v12 = std::move<_lambda_94a52aaf293b463e10bcc0bf025ba50c_ &>((__int64)v17);
    Microsoft::WRL::Callback_IAsyncCallback__lambda_3a0ad3ac1ad46fbb66295e1a5911398a___((volatile int **)&v15, v12);
    v13 = CAppViewManager::_AddDelayedOperation(v8, v15);
    v11 = v13;
    if ( v13 >= 0 )
    {
      wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v18, 0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1252LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<IScreenManager>::~ComPtr<IScreenManager>(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      CAppViewManager::_ObliterateOperation(
        (CAppViewManager *)v10.m128i_i64[0],
        (const struct _GUID *)_mm_srli_si128(v10, 8).m128i_i64[0]);
    }
  }
  CAppViewManagerTelemetry::WindowProvided::~WindowProvided(v18);
  return v11;
}
