/*
 * XREFs of ?SubscribeToServices@AccessibilityExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_09375df4986ae0e45577a23731ed12dd_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_09375df4986ae0e45577a23731ed12dd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_09375df4986ae0e45577a23731ed12dd_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_09375df4986ae0e45577a23731ed12dd_@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RelaunchWithDelay@AccessibilityExperienceManager@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AccessibilityExperienceManager::SubscribeToServices(
        AccessibilityExperienceManager *this,
        struct IServiceProvider *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, GUID *, GUID *, char *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, volatile signed __int32 *, PVOID, _QWORD, char *); // rdi
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  _QWORD *v25; // rsi
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *v28; // [rsp+38h] [rbp-48h] BYREF
  int v29[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall *v30)(AccessibilityExperienceManager *__hidden, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *); // [rsp+48h] [rbp-38h]
  int v31; // [rsp+50h] [rbp-30h]
  int v32; // [rsp+54h] [rbp-2Ch]
  HSTRING_HEADER v33; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = GazeUITraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    v28 = (wchar_t *)"AccessibilityExperienceManager::SubscribeToServices";
    *(_QWORD *)v29 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)v4,
      byte_18085D8E4,
      v5,
      v6,
      (__int64)v29,
      (const wchar_t **)&v28);
  }
  *((_BYTE *)this + 424) = 1;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 27, (__int64)a2);
  v7 = *((_QWORD *)this + 27);
  v8 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v7 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  v9 = v8(v7, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 208);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)v29 = (char *)this - 48;
    v30 = AccessibilityExperienceManager::_OnViewEvent;
    v31 = 0;
    v32 = (unsigned __int64)AccessibilityExperienceManager::_OnViewEvent >> 32;
    v11 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_09375df4986ae0e45577a23731ed12dd_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_09375df4986ae0e45577a23731ed12dd_>(
            (volatile signed __int32 **)&v28,
            (__int64)v29);
    v12 = *v11;
    *(_QWORD *)v29 = *v11;
    *v11 = 0LL;
    v13 = (volatile signed __int32 *)v28;
    if ( v28 )
    {
      v28 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
    }
    v14 = *((_QWORD *)this + 26);
    v15 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *, PVOID, _QWORD, char *))(*(_QWORD *)v14 + 48LL);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&qword_1809313F8);
    v17 = v15(v14, v12, v16[1].Reserved.Reserved1, 0LL, (char *)this + 192);
    v10 = v17;
    if ( v17 >= 0 )
    {
      QueryService = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
      v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
              a2,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              (char *)this + 352);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v27 = 0LL;
        v20 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v20)(
                a2,
                &SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &v27);
        v10 = v21;
        if ( v21 >= 0 )
        {
          v23 = v27;
          v24 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v27 + 72LL);
          v25 = (_QWORD *)((char *)this + 232);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
          v21 = v24(v23, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, (char *)this + 232);
          v10 = v21;
          if ( v21 >= 0 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 44) + 40LL))(
                    *((_QWORD *)this + 44),
                    ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 48) >> 64),
                    (char *)this + 200);
            v10 = v21;
            if ( v21 >= 0 )
            {
              v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v25 + 40LL))(
                      *v25,
                      10LL,
                      ((unsigned __int64)this + 80) & -(__int64)(this != (AccessibilityExperienceManager *)48),
                      (char *)this + 204);
              v10 = v21;
              if ( v21 >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v25 + 72LL))(*v25, (char *)this + 408);
                *((_QWORD *)this + 49) = 0LL;
                *((_QWORD *)this + 50) = 0LL;
                AccessibilityExperienceManager::RelaunchWithDelay((AccessibilityExperienceManager *)((char *)this - 48));
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                v10 = 0;
                goto LABEL_22;
              }
              v22 = 170LL;
            }
            else
            {
              v22 = 167LL;
            }
          }
          else
          {
            v22 = 165LL;
          }
        }
        else
        {
          v22 = 164LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
        return v10;
      }
      v18 = 158LL;
    }
    else
    {
      v18 = 156LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    149LL,
    (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
