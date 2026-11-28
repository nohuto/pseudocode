/*
 * XREFs of ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C194
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045BB60 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045BCB0 (-GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_OnLockScreen(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v5; // edi
  unsigned int v6; // ecx
  __int64 i; // rbx
  const wchar_t *v8; // rdx
  unsigned int v10; // [rsp+70h] [rbp+8h]
  _QWORD *pv; // [rsp+80h] [rbp+18h]
  LPVOID v12; // [rsp+88h] [rbp+20h] BYREF

  v10 = (unsigned int)this;
  *a3 = 0;
  v12 = 0LL;
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v12);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 2LL, 0LL);
    if ( v5 >= 0 )
    {
      v6 = v10;
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        v8 = (const wchar_t *)pv[i];
        if ( v8 )
        {
          if ( !_wcsicmp(a2, v8) )
            *a3 = 1;
          CoTaskMemFree((LPVOID)pv[i]);
          v6 = v10;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
