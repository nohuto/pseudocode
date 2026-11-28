/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1802DF508
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DF8F0 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1802ECDEC (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1802ECFAC (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1802ED734 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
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
  if ( (unsigned int)_o__wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", a2) )
  {
    LOBYTE(v12) = 0;
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (unsigned int)&v12, v6);
    if ( HaveProperty < 0 )
      goto LABEL_11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    v14 = -1LL;
    v15 = -1LL;
    if ( (_BYTE)v12 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v13, v9);
    }
    else
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       a2,
                                       StringRawBuffer,
                                       0LL,
                                       (unsigned int)v13,
                                       v12);
    }
  }
  else if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
  {
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v13,
                                     (__int64)Buffer,
                                     0xFFFFFFFFFFFFFFFFuLL);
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
