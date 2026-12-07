/*
 * XREFs of ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@PEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationFrameWrapper@@$$QEAPEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationFrameService::BeginFrameRecovery(CApplicationFrameService *this)
{
  int v2; // esi
  CCriticalFailureHandler *v3; // rcx
  struct IApplicationFrameManager *v4; // rbx
  __int64 (__fastcall *v5)(struct IApplicationFrameManager *, __int64 *); // rdi
  CCriticalFailureHandler *v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  unsigned int i; // r15d
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, _QWORD, GUID *, struct IApplicationFrame **); // rdi
  unsigned __int16 **v11; // r8
  int ImmersiveAppIdFromWindow; // ebx
  __int64 v13; // rdx
  __int64 *v14; // rcx
  HWND PropW; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct IApplicationFrameManager *v20; // [rsp+30h] [rbp-50h] BYREF
  CApplicationFrameWrapper *v21; // [rsp+38h] [rbp-48h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  HWND__ v24[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  struct IApplicationFrame *v27; // [rsp+68h] [rbp-18h] BYREF
  struct IApplicationFrameManager *v28; // [rsp+70h] [rbp-10h] BYREF
  char *v29; // [rsp+78h] [rbp-8h] BYREF
  HWND v30; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v31; // [rsp+D0h] [rbp+50h] BYREF
  struct IApplicationFrame *v32; // [rsp+D8h] [rbp+58h] BYREF

  v2 = 0;
  if ( FindWindowW(L"ApplicationFrameWindow", 0LL) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v2 = CApplicationFrameService::_EnsureFrameManager((__int64)this - 40, 0, (unsigned __int64 *)&v20);
    LODWORD(v30) = v2;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v30);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v2 = (int)v30;
    }
    if ( v2 >= 0 )
    {
      goto LABEL_9;
    }
    if ( v2 != -2147024882 && v2 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v3,
        (int *)&v30,
        L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
        536);
      v2 = (int)v30;
    }
    if ( v2 >= 0 )
    {
LABEL_9:
      v23 = 0LL;
      v4 = v20;
      v5 = *(__int64 (__fastcall **)(struct IApplicationFrameManager *, __int64 *))(*(_QWORD *)v20 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v2 = v5(v4, &v23);
      LODWORD(v30) = v2;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v6, (int *)&v30);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v2 = (int)v30;
      }
      if ( v2 >= 0 )
      {
        goto LABEL_16;
      }
      if ( v2 != -2147024882 && v2 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v6,
          (int *)&v30,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          552);
        v2 = (int)v30;
      }
      if ( v2 >= 0 )
      {
LABEL_16:
        v31 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v31);
        LODWORD(v30) = v2;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v7, (int *)&v30);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v2 = (int)v30;
        }
        if ( v2 >= 0 )
        {
          goto LABEL_23;
        }
        if ( v2 != -2147024882 && v2 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v7,
            (int *)&v30,
            L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
            556);
          v2 = (int)v30;
        }
        if ( v2 >= 0 )
        {
LABEL_23:
          for ( i = 0; i < v31; ++i )
          {
            v32 = 0LL;
            v9 = v23;
            v10 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationFrame **))(*(_QWORD *)v23 + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            if ( v10(v9, i, &GUID_143715d9_a015_40ea_b695_d5cc267e36ee, &v32) >= 0 )
            {
              hWnd = 0LL;
              if ( (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v32 + 24LL))(v32, &hWnd) < 0 )
              {
                goto LABEL_40;
              }
              *(_QWORD *)&v24[0].unused = 0LL;
              v25 = 0LL;
              v26 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
              v25 = -1LL;
              v26 = -1LL;
              ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((CallerIdentity *)hWnd, v24, v11);
              if ( ImmersiveAppIdFromWindow >= 0 )
              {
                LODWORD(v30) = (unsigned int)GetPropW(hWnd, L"LastSetGlomIdForReconstitution");
                v21 = 0LL;
                v27 = v32;
                v28 = v20;
                v29 = (char *)this - 40;
                Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((volatile int **)&v21);
                ImmersiveAppIdFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService *,IApplicationFrameManager *,IApplicationFrame *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned long const &>(
                                             (LPVOID **)&v21,
                                             &v29,
                                             &v28,
                                             &v27,
                                             (const unsigned __int16 **)v24,
                                             (unsigned int *)&v30);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                  if ( CApplicationFrameWrapper::IsManagedBy((struct IUnknown **)v21, *((struct IUnknown **)this + 17)) )
                  {
                    ImmersiveAppIdFromWindow = 0;
                    v13 = *((_QWORD *)this + 9);
                    if ( v13 != *((_QWORD *)this + 11)
                      || (ImmersiveAppIdFromWindow = CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::_EnsureCapacity(
                                                       (__int64)this + 64,
                                                       v13 + 1),
                          ImmersiveAppIdFromWindow >= 0) )
                    {
                      v14 = (__int64 *)(*((_QWORD *)this + 8) + 8 * (*((_QWORD *)this + 9))++);
                      if ( v14 )
                      {
                        *v14 = (__int64)v21;
                        Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v14);
                      }
                    }
                  }
                  else
                  {
                    ImmersiveAppIdFromWindow = -2147024809;
                  }
                  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                }
                Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((volatile int **)&v21);
                if ( ImmersiveAppIdFromWindow >= 0 )
                {
                  PropW = (HWND)GetPropW(hWnd, L"ModalExperienceWindowProp");
                  if ( PropW )
                  {
                    if ( !IsWindow(PropW) )
                    {
                      v30 = hWnd;
                      Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___(
                        v17,
                        v16,
                        v18,
                        &v30);
                    }
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
              if ( ImmersiveAppIdFromWindow < 0 )
              {
LABEL_40:
                (*(void (__fastcall **)(struct IApplicationFrameManager *, struct IApplicationFrame *))(*(_QWORD *)v20 + 40LL))(
                  v20,
                  v32);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 184) = 1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return (unsigned int)v2;
}
