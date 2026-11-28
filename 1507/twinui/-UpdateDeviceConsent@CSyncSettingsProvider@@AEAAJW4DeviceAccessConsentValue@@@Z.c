/*
 * XREFs of ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x18045B6F0
 * Callers:
 *     ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x18045AE90 (-ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::UpdateDeviceConsent(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  HSTRING v3; // rcx
  __int64 v4; // rbx
  PCWSTR StringRawBuffer; // rdi
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-10h]

  v2 = *(__int64 **)(a1 + 40);
  v3 = *(HSTRING *)(a1 + 24);
  v9 = a2;
  v8 = 3;
  v4 = *v2;
  StringRawBuffer = WindowsGetStringRawBuffer(v3, 0LL);
  return (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _BYTE *, __int64))(v4 + 48))(v2, StringRawBuffer, v7, 1LL);
}
