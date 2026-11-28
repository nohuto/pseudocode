/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1801CB150 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z @ 0x18001016C (-s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180012C80 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x18001DF5C (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001E1A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800750B0 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(IUnknown **this, struct IImmersiveApplication **a2)
{
  unsigned int v2; // r14d
  char *v5; // rcx
  struct IImmersiveApplication *v6; // rdi
  HRESULT Service; // esi
  struct IImmersiveApplication *v8; // rsi
  struct IImmersiveMonitorManager *v9; // rdx
  void *v10; // rdi
  int (__fastcall *v11)(CBackstackManager *, struct IImmersiveApplication *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  struct IImmersiveApplication *v15; // rdi
  struct IObjectArray **v16; // r9
  unsigned __int16 v17[4]; // [rsp+30h] [rbp-50h] BYREF
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-30h] BYREF
  char *v22; // [rsp+58h] [rbp-28h] BYREF
  int v23; // [rsp+60h] [rbp-20h]
  struct IUnknown *v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]
  __int64 v26; // [rsp+78h] [rbp-8h]
  CBackstackManager *v27; // [rsp+C8h] [rbp+48h] BYREF
  int v28; // [rsp+D0h] [rbp+50h] BYREF
  void *v29; // [rsp+D8h] [rbp+58h] BYREF

  v2 = 0;
  if ( *a2 )
  {
    if ( this )
      v5 = (char *)(this + 12);
    else
      v5 = 0LL;
    v22 = v5;
    v23 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread();
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        *a2,
        0LL,
        2LL);
    v6 = *a2;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v19) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 32LL))(v19, &hWnd) >= 0 )
    {
      ShowWindowAsync(hWnd, 6);
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    Service = IUnknown_QueryService(
                this[1],
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &v18);
    if ( Service >= 0 )
    {
      v8 = *a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 32);
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v8 + 232LL))(
                  v8,
                  (char *)this + 256);
      if ( Service >= 0 )
      {
        CAppCrusher::s_SendAppCrusherSQM(a2);
        if ( *((_DWORD *)a2 + 7) )
          CAppCrusher::_CollapseAllViewsForApp(this, v9, *a2);
        if ( *((_DWORD *)a2 + 7) != 2 )
        {
          v10 = v18;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Service = (*(__int64 (__fastcall **)(void *, _QWORD, SID *, GUID *, CBackstackManager **))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      0LL,
                      &SID_ImmersiveBackstackManager,
                      &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                      &v27);
          if ( Service >= 0 )
          {
            v11 = *(int (__fastcall **)(CBackstackManager *, struct IImmersiveApplication *))(*(_QWORD *)v27 + 48LL);
            if ( v11 == CBackstackManager::RemoveApp )
              v12 = CBackstackManager::RemoveApp(v27, *a2);
            else
              v12 = v11(v27, *a2);
            Service = v12;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        if ( Service >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Service = IUnknown_QueryService(
                      this[1],
                      &IID_IAppViewManager,
                      &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                      (void **)&v27);
          if ( Service >= 0 )
            Service = (*(__int64 (__fastcall **)(CBackstackManager *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v27 + 24LL))(
                        v27,
                        *a2,
                        1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( Service >= 0 )
          {
            CAppCrusher::_NotifyListeners((__int64)this, v13, (__int64)*a2);
            if ( !*((_DWORD *)a2 + 7) )
            {
              Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, CBackstackManager **))(*(_QWORD *)*a2 + 56LL))(
                          *a2,
                          &v27);
              if ( Service >= 0 )
              {
                if ( (_DWORD)v27 )
                {
                  v15 = *a2;
                  v24 = 0LL;
                  v25 = 0LL;
                  v26 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
                  v25 = -1LL;
                  v26 = -1LL;
                  Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v15 + 32LL))(
                              v15,
                              &v24);
                  if ( Service >= 0 )
                  {
                    *(_QWORD *)v17 = 0LL;
                    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
                    Service = CallerIdentity::FindAllApplicationsByAppID((CallerIdentity *)this[1], v24, v17, v16);
                    if ( Service >= 0 )
                    {
                      Service = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v17 + 24LL))(
                                  *(_QWORD *)v17,
                                  &v28);
                      if ( Service >= 0 && v28 == 1 )
                      {
                        v29 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                        Service = IUnknown_QueryService(
                                    this[1],
                                    (const GUID *const)&SID_SwitchController,
                                    &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
                                    &v29);
                        if ( Service >= 0 )
                        {
                          LOBYTE(v2) = *((_DWORD *)a2 + 5) == 5;
                          (*(void (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD))(*(_QWORD *)v29 + 96LL))(
                            v29,
                            *a2,
                            v2);
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                      }
                    }
                    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
                }
              }
            }
          }
        }
      }
    }
    AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)a2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v22);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)Service;
}
