/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18021E97C
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18021E0A0 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, LPOLESTR *a2)
{
  LSTATUS String; // eax
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  int v6; // eax
  RPC_STATUS v7; // eax
  LPOLESTR lpsz; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h]
  UUID Uuid; // [rsp+50h] [rbp-B8h] BYREF
  _WORD v13[264]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = 0LL;
  String = SHRegGetStringExW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             2u,
             v13,
             0x104u);
  v4 = String;
  if ( String >= 0 )
  {
    lpsz = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v13[0] == 123 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&lpsz,
             (__int64)v13,
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = (unsigned __int16 *)lpsz;
    }
    else
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (wchar_t **)&lpsz,
             L"{%s}",
             v13);
      if ( v4 < 0 )
        goto LABEL_16;
      v5 = (unsigned __int16 *)lpsz;
      v6 = SHRegSetStringW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      *a2 = (LPOLESTR)v5;
LABEL_15:
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
    }
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    return (unsigned int)v4;
  }
  if ( String == -2147024894 )
  {
    v7 = UuidCreate(&Uuid);
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( v4 >= 0 )
    {
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v10 = -1LL;
      v11 = -1LL;
      v4 = StringFromCLSID(&Uuid, &lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      v4 = SHRegSetStringW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             (const WCHAR *)L"SQMUserId",
             (BYTE *)lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      *a2 = lpsz;
      goto LABEL_15;
    }
  }
  return (unsigned int)v4;
}
