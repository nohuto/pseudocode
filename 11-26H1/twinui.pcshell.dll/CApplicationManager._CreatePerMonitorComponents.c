/*
 * XREFs of ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_CreatePerMonitorComponents(
        CApplicationManager *this,
        struct IServiceProvider *a2,
        struct IImmersiveMonitor *a3)
{
  HWND v6; // rdx
  CCriticalFailureHandler *v7; // rcx
  int v8; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureHandler *v11; // rcx
  unsigned int i; // esi
  CCriticalFailureHandler *v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v16; // rax
  CCriticalFailureHandler *v17; // rcx
  int v18; // r9d
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v21; // rax
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown v24; // [rsp+38h] [rbp-28h] BYREF
  void *v25; // [rsp+40h] [rbp-20h] BYREF
  signed __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  int v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+40h] BYREF
  int v30; // [rsp+A8h] [rbp+48h] BYREF

  v26 = ((unsigned __int64)this + 392) & -(__int64)(this != 0LL);
  v27 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v26, 1);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  CApplicationManager::_IWMFromWindow(this, v6, &GUID_611aa8fe_b694_4129_86af_2c2553fff785, &v25);
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void *))(*(_QWORD *)a3 + 32LL))(a3, v25);
  v28 = v8;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v7, &v28);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    v8 = v28;
  }
  if ( v8 >= 0 )
  {
    goto LABEL_8;
  }
  if ( v8 != -2147024882 && v8 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v7, &v28, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5191);
    v8 = v28;
  }
  if ( v8 >= 0 )
  {
LABEL_8:
    v23 = 0LL;
    QueryService = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveShellCreationBehavior,
           &GUID_ac46f07f_3544_48d9_b2d3_f57b388ae361,
           &v23);
    v28 = v8;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v10, &v28);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v8 = v28;
    }
    if ( v8 >= 0 )
    {
      goto LABEL_15;
    }
    if ( v8 != -2147024882 && v8 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v10, &v28, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5195);
      v8 = v28;
    }
    if ( v8 >= 0 )
    {
LABEL_15:
      v29 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v23 + 72LL))(v23, 0LL, &v29);
      v28 = v8;
      for ( i = 0; ; ++i )
      {
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v11, &v28);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v8 = v28;
        }
        if ( v8 < 0 )
        {
          if ( v8 != -2147024882 && v8 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(v11, &v28, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5200);
            v8 = v28;
          }
          if ( v8 < 0 )
          {
            goto LABEL_49;
          }
        }
        if ( i >= v29 )
        {
          goto LABEL_49;
        }
        v24.lpVtbl = 0LL;
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
        {
          break;
        }
        v30 = 1;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v23 + 88LL))(v23, 0LL, i, &v30);
        v28 = v8;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v13, &v28);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v8 = v28;
        }
        if ( v8 >= 0 )
        {
          goto LABEL_32;
        }
        if ( v8 != -2147024882 && v8 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v13, &v28, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5214);
          v8 = v28;
        }
        if ( v8 >= 0 )
        {
LABEL_32:
          if ( v30 )
          {
            v14 = v23;
            v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 80LL);
            v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v24);
            v8 = v15(v14, 0LL, i, &GUID_00000000_0000_0000_c000_000000000046, v16);
            v28 = v8;
            if ( !CRVPrivate::cfhImmersiveShellStartup )
            {
              CCriticalFailureHandler::GetFakeFailure(v17, &v28);
              CRVPrivate::cfhImmersiveShellStartup = 1;
              v8 = v28;
            }
            if ( v8 < 0 )
            {
              if ( v8 != -2147024882 && v8 != -2144862209 )
              {
                v18 = 5217;
                goto LABEL_45;
              }
              goto LABEL_46;
            }
            goto LABEL_47;
          }
        }
LABEL_48:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
      }
      v19 = v23;
      v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 80LL);
      v21 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v24);
      v8 = v20(v19, 0LL, i, &GUID_00000000_0000_0000_c000_000000000046, v21);
      v28 = v8;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v17, &v28);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v8 = v28;
      }
      if ( v8 < 0 )
      {
        if ( v8 != -2147024882 && v8 != -2144862209 )
        {
          v18 = 5226;
LABEL_45:
          CCriticalFailureHandler::HandleFailure(v17, &v28, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", v18);
          v8 = v28;
        }
LABEL_46:
        if ( v8 < 0 )
        {
          goto LABEL_48;
        }
      }
LABEL_47:
      v28 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, IUnknownVtbl *))(*(_QWORD *)a3 + 32LL))(
              a3,
              v24.lpVtbl);
      v8 = v28;
      goto LABEL_48;
    }
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v26);
  return (unsigned int)v8;
}
