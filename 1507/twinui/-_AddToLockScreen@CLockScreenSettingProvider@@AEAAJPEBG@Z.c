/*
 * XREFs of ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x18045BF40
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045BB60 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_AddToLockScreen(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           2LL,
           0LL,
           a2,
           -1,
           0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
