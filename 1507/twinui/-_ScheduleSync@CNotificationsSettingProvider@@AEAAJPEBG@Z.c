/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x18045CF10
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045C7C0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  pv = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c, &ppv);
  if ( v3 >= 0 )
  {
    pv = 0LL;
    if ( (int)ParseAppUserModelId(a2, &pv, 0LL) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             pv,
             L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zz(v4, &Permissions_SettingSync, a2, (const wchar_t *)pv);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
