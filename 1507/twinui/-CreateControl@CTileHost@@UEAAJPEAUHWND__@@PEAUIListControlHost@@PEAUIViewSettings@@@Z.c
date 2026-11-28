/*
 * XREFs of ?CreateControl@CTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1802A2150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateMessageOnlyWindow@CTileHost@@AEAAJXZ @ 0x1802A4158 (-_CreateMessageOnlyWindow@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 */

__int64 __fastcall CTileHost::CreateControl(
        CTileHost *this,
        HWND a2,
        struct IListControlHost *a3,
        struct IViewSettings *a4)
{
  unsigned __int32 v4; // r14d
  void **v6; // rsi
  __int64 *MostRecent; // rax
  volatile int *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  char v14; // al
  CEdgeUiInput *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  HRESULT Service; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 248) )
  {
    v6 = (void **)((char *)this + 144);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
    MostRecent = CMiniUnknownQueue::GetMostRecent((__int64 *)this + 32, (__int64 *)v16);
    Service = IUnknown_QueryService(
                (IUnknown *)*MostRecent,
                (const GUID *const)&SID_ImmersiveLauncherControlHost,
                &GUID_03de62fd_c4bf_4583_b5c7_4ce6557d7fa8,
                v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v16, v8);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp",
           (const unsigned __int16 *)0x40F,
           v9) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
      Service = IUnknown_QueryService(
                  (IUnknown *)*v6,
                  (const GUID *const)&SID_SImmersiveLauncherViewFramework,
                  &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
                  (void **)this + 19);
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp",
           (const unsigned __int16 *)0x415,
           v10) )
    {
      Service = CTileHost::_CreateMvcComponents((CTileHost *)((char *)this - 80));
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp",
           (const unsigned __int16 *)0x41A,
           v11) )
    {
      Service = CTileHost::_CreateMessageOnlyWindow((CTileHost *)((char *)this - 80));
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp",
           (const unsigned __int16 *)0x41F,
           v12) )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)*v6 + 24LL))(
                  *v6,
                  3LL,
                  (char *)this - 80);
    }
    v14 = CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&Service,
            L"shell\\twinui\\launcher\\grid\\host\\tilehost.cpp",
            (const unsigned __int16 *)0x424,
            v13);
    v4 = Service;
    if ( v14 )
      *((_BYTE *)this + 248) = 1;
  }
  return v4;
}
