/*
 * XREFs of ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FC2B8
 * Callers:
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FAAB0 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801D011C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801FC9F4 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801FCA94 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 */

__int64 __fastcall _ActivateMusicAppInBackStack(
        HSTRING string,
        HSTRING a2,
        HSTRING a3,
        struct IShellItemArray *a4,
        struct IUnknown *punkSite)
{
  const wchar_t *StringRawBuffer; // r14
  int ActivationInfo; // ebx
  const unsigned __int16 *v11; // rax
  Windows::ApplicationModel::Actions::CActionArgsImpl *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-41h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v17; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v19; // [rsp+48h] [rbp-29h] BYREF
  IUnknown *v20; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-19h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v22; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  HSTRING v24; // [rsp+80h] [rbp+Fh]

  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x27u,
      (__int64)&WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
      StringRawBuffer);
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v17);
  ActivationInfo = _CreateActivatedEventArgs(a3, a4, &v17);
  if ( ActivationInfo >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ActivationInfo = CoCreateInstance(
                       &CLSID_ActionExecutionBroker,
                       0LL,
                       4u,
                       &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                       &ppv);
    if ( ActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      ActivationInfo = _CreateActivationInfo(
                         v11,
                         a4,
                         (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&punk);
      if ( ActivationInfo >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        v19 = 0LL;
        v24 = 0LL;
        v20 = punk;
        v22 = v17;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Music.Play", 0x13u, 0x12u);
        v21 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ActivationInfo = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                           &v19,
                           &v21,
                           &v22,
                           (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&v20);
        if ( ActivationInfo >= 0 )
        {
          v12 = v19;
          ActivationInfo = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_QWORD *)v19 + 64LL))(
                             v19,
                             string);
          if ( ActivationInfo >= 0 )
          {
            ActivationInfo = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_QWORD *)v12 + 80LL))(
                               v12,
                               a2);
            if ( ActivationInfo >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_z(v13, &BackStackMusicPlay_Activate_App_Start, StringRawBuffer);
              ActivationInfo = (*(__int64 (__fastcall **)(LPVOID, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_QWORD *)ppv + 48LL))(
                                 ppv,
                                 v12);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_z(v14, &BackStackMusicPlay_Activate_App_Stop, StringRawBuffer);
            }
          }
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      40,
      (unsigned int)&WPP_9d6c808795470dba4a115aec5086a52b_Traceguids,
      (_DWORD)StringRawBuffer,
      ActivationInfo);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v17);
  return (unsigned int)ActivationInfo;
}
