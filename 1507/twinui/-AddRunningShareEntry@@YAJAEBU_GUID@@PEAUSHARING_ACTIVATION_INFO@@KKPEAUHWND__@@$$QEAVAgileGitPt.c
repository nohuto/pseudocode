/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x18046E3A0
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18046C990 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1805A8C18 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x18046E96C (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18046EC3C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x18046EF2C (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 */

__int64 __fastcall AddRunningShareEntry(
        const struct _GUID *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT RunningShareInfo; // esi
  struct IRunningShareManager *v11; // rdi
  __int64 v12; // rdi
  struct IRunningShareManager *ppv; // [rsp+40h] [rbp-89h] BYREF
  __int64 v15; // [rsp+48h] [rbp-81h] BYREF
  __int64 v16; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h]
  __int64 v18; // [rsp+60h] [rbp-69h]
  _BYTE v19[80]; // [rsp+70h] [rbp-59h] BYREF

  v18 = a7;
  v17 = a8;
  RunningShareInfo = CreateRunningShareInfo(
                       a1,
                       (struct SHARING_ACTIVATION_INFO *)a2,
                       a3,
                       a4,
                       (struct RUNNING_SHARE_INFO *)v19);
  if ( RunningShareInfo >= 0 )
  {
    v15 = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         0x404u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      v16 = 0LL;
      v11 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      RunningShareInfo = (*(__int64 (__fastcall **)(struct IRunningShareManager *, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                           v11,
                           &SID_SharePlatformCore,
                           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
                           &v16);
      if ( RunningShareInfo >= 0 )
      {
        v12 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        RunningShareInfo = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             v19,
                             a5,
                             a6,
                             v18,
                             v17,
                             &v15);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( (int)GetRunningShareManager(&ppv) >= 0 )
        (*(void (__fastcall **)(struct IRunningShareManager *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a1,
          *(unsigned int *)(a2 + 8),
          v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return (unsigned int)RunningShareInfo;
}
