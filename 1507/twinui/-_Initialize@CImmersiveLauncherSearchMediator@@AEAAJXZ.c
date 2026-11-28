/*
 * XREFs of ?_Initialize@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CF10
 * Callers:
 *     ?SetSite@CImmersiveLauncherSearchMediator@@UEAAJPEAUIUnknown@@@Z @ 0x18027CE10 (-SetSite@CImmersiveLauncherSearchMediator@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureSearchTaskManager@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CE60 (-_EnsureSearchTaskManager@CImmersiveLauncherSearchMediator@@AEAAJXZ.c)
 */

HRESULT __fastcall CImmersiveLauncherSearchMediator::_Initialize(CImmersiveLauncherSearchMediator *this)
{
  void **v1; // r14
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  int Service; // [rsp+50h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 104);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 3),
              (const GUID *const)&SID_ImmersiveLauncherApps,
              &GUID_adbee1b0_b673_4038_9397_bf81e24554a8,
              v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\backend\\lib\\searchmediator.cpp",
         (const unsigned __int16 *)0xBF,
         v3) )
  {
    Service = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)*v1 + 32LL))(*v1, (char *)this + 8);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\backend\\lib\\searchmediator.cpp",
         (const unsigned __int16 *)0xC4,
         v4) )
  {
    Service = CImmersiveLauncherSearchMediator::_EnsureSearchTaskManager((IUnknown **)this);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\backend\\lib\\searchmediator.cpp",
         (const unsigned __int16 *)0xC9,
         v5) )
  {
    Service = IUnknown_GetWindow((IUnknown *)*v1, (HWND *)this + 5);
  }
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Service,
          L"shell\\twinui\\launcher\\backend\\lib\\searchmediator.cpp",
          (const unsigned __int16 *)0xCE,
          v6) )
    return Service;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  return IUnknown_QueryService(
           *((IUnknown **)this + 3),
           (const GUID *const)&SID_SImmersiveLauncherViewFramework,
           &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
           (void **)this + 15);
}
