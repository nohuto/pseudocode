/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x18045A790
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x18045AA30 (-IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x18045A85C (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, unsigned int a2)
{
  HRESULT result; // eax
  __int64 *v4; // r14
  __int64 v5; // rdi
  PCWSTR StringRawBuffer; // rbx

  result = CDeviceSettingsProvider::InitializeProcessInformation(this, a2);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    result = CoCreateInstance(
               &CLSID_DeviceAccessPolicyManager,
               0LL,
               1u,
               &GUID_02a175a2_f59b_4490_8008_da0592239633,
               (LPVOID *)this + 5);
    if ( result >= 0 )
    {
      v4 = (__int64 *)*((_QWORD *)this + 5);
      v5 = *v4;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      result = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _QWORD, char *, char *))(v5 + 24))(
                 v4,
                 StringRawBuffer,
                 0LL,
                 (char *)this + 48,
                 (char *)this + 56);
      if ( result == -2147024894 )
        result = 0;
      if ( result >= 0 )
        *((_BYTE *)this + 16) = 1;
    }
  }
  return result;
}
