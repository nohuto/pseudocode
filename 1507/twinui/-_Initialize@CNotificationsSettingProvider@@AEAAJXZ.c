/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x18045CDA8
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045C7C0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045C910 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x18045CC40 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // ebx
  __int64 v3; // rdi

  Instance = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    if ( !*((_BYTE *)this + 96) )
    {
      if ( *((_QWORD *)this + 6)
        || (*((_QWORD *)this + 5)
         || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5),
             Instance = CoCreateInstance(
                          &CLSID_CWindowsPushNotificationPlatform,
                          0LL,
                          0x15u,
                          &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                          (LPVOID *)this + 5),
             Instance >= 0))
        && (v3 = *((_QWORD *)this + 5),
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 6),
            Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL))(v3, (char *)this + 48),
            Instance >= 0) )
      {
        *((_BYTE *)this + 96) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  return (unsigned int)Instance;
}
