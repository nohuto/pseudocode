/*
 * XREFs of ?_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_3a0ad3ac1ad46fbb66295e1a5911398a___1_long_::Invoke
 * Callees:
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnensureApplication@CAppViewManager@@AEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a438b0fa36b7a8b204c2fdad76d51327_::__lambda_a438b0fa36b7a8b204c2fdad76d51327_
 *     _lambda_a438b0fa36b7a8b204c2fdad76d51327_::_lambda_a438b0fa36b7a8b204c2fdad76d51327_
 *     Microsoft::WRL::Callback_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAppViewManager::_WindowProvidedWorker(CAppViewManager *this, struct _GUID *a2, HWND a3)
{
  __m128i v6; // xmm6
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  char v12; // r14
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, struct _GUID *, int *); // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char v20[8]; // [rsp+38h] [rbp-79h] BYREF
  int v21[2]; // [rsp+40h] [rbp-71h] BYREF
  RTL_SRWLOCK *v22; // [rsp+48h] [rbp-69h] BYREF
  struct IImmersiveApplicationInternal *v23; // [rsp+50h] [rbp-61h] BYREF
  int v24; // [rsp+58h] [rbp-59h] BYREF
  int v25; // [rsp+5Ch] [rbp-55h] BYREF
  CAppViewManager *v26; // [rsp+60h] [rbp-51h] BYREF
  __int64 v27[2]; // [rsp+68h] [rbp-49h] BYREF
  __m128i v28; // [rsp+78h] [rbp-39h]
  char v29; // [rsp+88h] [rbp-29h]
  __int64 v30[5]; // [rsp+90h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v6 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                     v27,
                     (__int64)this,
                     (__int64)a2);
  v28 = v6;
  v29 = 1;
  CIAMGlobals::AcquireExclusive(v7, &v22);
  v24 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, int *))(**((_QWORD **)this + 23) + 24LL))(
         *((_QWORD *)this + 23),
         a2,
         &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1277LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v8);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
    CAppViewManager::_ObliterateOperation(
      (CAppViewManager *)v6.m128i_i64[0],
      (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
    return v9;
  }
  if ( v24 )
  {
    v25 = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, int *))(**((_QWORD **)this + 23) + 48LL))(
            *((_QWORD *)this + 23),
            a2,
            &v25);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1281LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v11);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
      CAppViewManager::_ObliterateOperation(
        (CAppViewManager *)v6.m128i_i64[0],
        (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
      return v9;
    }
    if ( (v25 & 1) != 0 )
    {
      v12 = 1;
      v20[0] = 1;
    }
    else
    {
      v12 = 0;
      v20[0] = 0;
      v13 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *, __int64, __int64))(**((_QWORD **)this + 23) + 40LL))(
              *((_QWORD *)this + 23),
              a2,
              2LL,
              2LL);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1288LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    *(_QWORD *)v21 = 0LL;
    v14 = *((_QWORD *)this + 23);
    v15 = *(__int64 (__fastcall **)(__int64, struct _GUID *, int *))(*(_QWORD *)v14 + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
    v16 = v15(v14, a2, v21);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1293LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
      CAppViewManager::_ObliterateOperation(
        (CAppViewManager *)v6.m128i_i64[0],
        (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
      return v9;
    }
    v23 = 0LL;
    if ( *(_QWORD *)v21 )
    {
      v17 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplicationInternal>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v21,
              (__int64 *)&v23);
      v9 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1299LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        CAppViewManager::_ObliterateOperation(
          (CAppViewManager *)v6.m128i_i64[0],
          (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
        return v9;
      }
      v18 = CAppViewManager::UnensureApplication(this, a3, v23);
      v9 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1301LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        CAppViewManager::_ObliterateOperation(
          (CAppViewManager *)v6.m128i_i64[0],
          (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
        return v9;
      }
    }
    if ( v12 )
    {
      v26 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      lambda_a438b0fa36b7a8b204c2fdad76d51327_::_lambda_a438b0fa36b7a8b204c2fdad76d51327_(
        (__int64)v30,
        &v26,
        v20,
        a2,
        v21);
      Microsoft::WRL::Callback_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___(v27, (__int64)v30);
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 15) + 72LL))(
              *((_QWORD *)this + 15),
              v27[0],
              1LL);
      v9 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1322LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
        lambda_a438b0fa36b7a8b204c2fdad76d51327_::__lambda_a438b0fa36b7a8b204c2fdad76d51327_(v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        CAppViewManager::_ObliterateOperation(
          (CAppViewManager *)v6.m128i_i64[0],
          (const struct _GUID *)_mm_srli_si128(v6, 8).m128i_i64[0]);
        return v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
      lambda_a438b0fa36b7a8b204c2fdad76d51327_::__lambda_a438b0fa36b7a8b204c2fdad76d51327_(v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
  return 0LL;
}
