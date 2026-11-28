/*
 * XREFs of ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x18045B3D0
 * Callers:
 *     ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x18045B6B0 (-IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x18045B4D8 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::Initialize(CSyncSettingsProvider *this, unsigned int a2)
{
  unsigned int v3; // ebp
  HRESULT Instance; // ecx
  __int64 *v5; // rsi
  _DWORD *v6; // r15
  __int64 v7; // rdi
  PCWSTR StringRawBuffer; // rbx
  __int64 v9; // rdx

  v3 = 0;
  Instance = CSyncSettingsProvider::InitializeProcessInformation(this, a2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0LL,
                 1u,
                 &GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)this + 5);
    if ( Instance >= 0 )
    {
      v5 = (__int64 *)*((_QWORD *)this + 5);
      v6 = (_DWORD *)((char *)this + 56);
      v7 = *v5;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      Instance = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _QWORD, char *, char *))(v7 + 24))(
                   v5,
                   StringRawBuffer,
                   0LL,
                   (char *)this + 48,
                   (char *)this + 56);
      if ( Instance == -2147024894 )
        Instance = 0;
      if ( Instance >= 0 )
      {
        if ( *v6 )
        {
          v9 = *((_QWORD *)this + 6);
          while ( *(_DWORD *)(32LL * v3 + v9 + 8) != 3 )
          {
            if ( ++v3 >= *v6 )
              goto LABEL_12;
          }
          *((_BYTE *)this + 17) = 1;
          *((_DWORD *)this + 9) = *(_DWORD *)(32LL * v3 + v9 + 24);
        }
LABEL_12:
        *((_BYTE *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)Instance;
}
