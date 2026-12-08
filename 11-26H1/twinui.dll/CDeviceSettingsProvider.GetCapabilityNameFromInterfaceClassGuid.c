/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        WCHAR *a2,
        unsigned __int16 **a3)
{
  bool *v6; // r9
  int KnownDeviceClassFriendlyName; // eax
  int HaveProperty; // ebx
  unsigned __int16 **v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 **v12; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v13[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (unsigned int)_o__wcsicmp((__int64)L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", (__int64)a2) )
  {
    LOBYTE(v12) = 0;
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (bool *)&v12, v6);
    if ( HaveProperty < 0 )
    {
      goto LABEL_11;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v14 = -1LL;
    v15 = -1LL;
    if ( (_BYTE)v12 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v13, v9);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(a2, StringRawBuffer, 0LL, v13);
    }
  }
  else if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
  {
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (LPVOID *)v13,
                                     (__int64)Buffer,
                                     (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  }
  else
  {
    KnownDeviceClassFriendlyName = ResultFromLastError();
  }
  HaveProperty = KnownDeviceClassFriendlyName;
  if ( KnownDeviceClassFriendlyName >= 0 )
  {
    *a3 = *(unsigned __int16 **)v13;
    *(_QWORD *)v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  return (unsigned int)HaveProperty;
}
