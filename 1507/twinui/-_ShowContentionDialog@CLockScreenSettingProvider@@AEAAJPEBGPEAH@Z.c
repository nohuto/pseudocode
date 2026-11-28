/*
 * XREFs of ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C330
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045BB60 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_ShowContentionDialog(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v5; // ebx
  HWND ForegroundWindow; // rax
  HWND v7; // rsi
  __int64 v9; // [rsp+30h] [rbp-30h]
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    v7 = ForegroundWindow;
    if ( ForegroundWindow && GetWindowRect(ForegroundWindow, &Rect) )
      v9 = *(_QWORD *)&Rect.right;
    v5 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 136LL))(
           ppv,
           v7,
           v9,
           a2);
    if ( v5 == 1 )
      *a3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
