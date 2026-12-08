/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ
 * Callees:
 *     ??0_lambda_6b6168dda817c5975ee7d3438d2331fe_@@QEAA@AEBUMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@PEBU?$vector_view_base@U?$vector_impl@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$vector@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@V?$allocator@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@UMeetAndChatFallbackProp@Shell@Internal@Windows@3@Ucollection_version@23@@5@@Z
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, struct IUnknown *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Instance; // eax
  unsigned int v7; // ebx
  __m128i v8; // xmm6
  const struct _GUID *v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  void *v16; // [rsp+38h] [rbp-69h] BYREF
  int v17[2]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+48h] [rbp-59h] BYREF
  __m128i v19; // [rsp+50h] [rbp-51h] BYREF
  char v20; // [rsp+60h] [rbp-41h]
  _QWORD v21[2]; // [rsp+68h] [rbp-39h] BYREF
  struct IUnknown *v22; // [rsp+78h] [rbp-29h]
  _BYTE v23[40]; // [rsp+80h] [rbp-21h] BYREF
  _OWORD v24[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v24);
  *(_QWORD *)v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  Instance = CDropFeedback_CreateInstance(a2, (__int64)v24, v4, v5, (__int64)v17);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v8 = *(__m128i *)_lambda_6b6168dda817c5975ee7d3438d2331fe_::_lambda_6b6168dda817c5975ee7d3438d2331fe_(
                       (struct tagRECT *)&v19,
                       (__int64)v17,
                       (__int64)this);
    v19 = v8;
    v20 = 1;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = CDropFeedbackList_CreateInstance(v9, &v16);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v18 = 0LL;
      v11 = *((_QWORD *)this + 15);
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v13 = v12(v11, &v18);
      v7 = v13;
      if ( v13 >= 0 )
      {
        memset_0(v21, 0, 0x40uLL);
        while ( (*(int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v18 + 24LL))(v18, 5LL, v21) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 24LL))(v21[0]) == 4 )
          {
            (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v16 + 72LL))(v16, 100LL, 1LL, v23);
          }
          else if ( !SHIsSameObject(*((struct IUnknown **)this + 11), v22) )
          {
            (*(void (__fastcall **)(void *, struct IUnknown *, struct IUnknown *, _BYTE *, _DWORD))(*(_QWORD *)v16 + 64LL))(
              v16,
              v22,
              v22,
              v23,
              0);
          }
        }
        v13 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)v17 + 32LL))(*(_QWORD *)v17, v16, 0LL);
        v7 = v13;
        if ( v13 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v17);
          *((_QWORD *)this + 9) = *(_QWORD *)v17;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v7 = 0;
          goto LABEL_18;
        }
        v14 = 1060LL;
      }
      else
      {
        v14 = 1035LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1032LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    IUnknown_SetSite(*(IUnknown **)v8.m128i_i64[0], 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(_mm_srli_si128(v8, 8).m128i_u64[0] + 72));
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return v7;
}
