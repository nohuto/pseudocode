/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18018F488
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18018EAA8 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18018EB48 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, LPOLESTR *a2)
{
  int ValueW; // ebx
  __int16 v4; // ax
  bool v5; // sf
  unsigned __int16 *v6; // rdi
  int v7; // eax
  RPC_STATUS v8; // eax
  LPOLESTR lpsz; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  __int64 v12; // [rsp+58h] [rbp-B0h]
  _QWORD pcbData[3]; // [rsp+60h] [rbp-A8h] BYREF
  _WORD pvData[264]; // [rsp+78h] [rbp-90h] BYREF

  LODWORD(pcbData[0]) = 520;
  *a2 = 0LL;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             2u,
             0LL,
             pvData,
             (LPDWORD)pcbData);
  if ( ValueW )
  {
    v4 = 0;
    pvData[0] = 0;
    v5 = ValueW < 0;
    if ( ValueW <= 0 )
      goto LABEL_6;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v4 = pvData[0];
  }
  v5 = ValueW < 0;
LABEL_6:
  if ( !v5 )
  {
    lpsz = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( v4 == 123 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&lpsz,
             (__int64)pvData,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = (unsigned __int16 *)lpsz;
    }
    else
    {
      ValueW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (__int64)&lpsz,
                 L"{%s}",
                 pvData);
      if ( ValueW < 0 )
        goto LABEL_21;
      v6 = (unsigned __int16 *)lpsz;
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             (BYTE *)lpsz);
    }
    ValueW = v7;
    if ( v7 >= 0 )
    {
      *a2 = (LPOLESTR)v6;
LABEL_20:
      lpsz = 0LL;
      v11 = 0LL;
      v12 = 0LL;
    }
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    return (unsigned int)ValueW;
  }
  if ( ValueW == -2147024894 )
  {
    *(_OWORD *)&pcbData[1] = 0LL;
    v8 = UuidCreate((UUID *)&pcbData[1]);
    ValueW = v8;
    if ( v8 > 0 )
      ValueW = (unsigned __int16)v8 | 0x80070000;
    if ( ValueW >= 0 )
    {
      lpsz = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v11 = -1LL;
      v12 = -1LL;
      ValueW = StringFromCLSID((const IID *const)&pcbData[1], &lpsz);
      if ( ValueW < 0 )
        goto LABEL_21;
      ValueW = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"SQMUserId",
                 (BYTE *)lpsz);
      if ( ValueW < 0 )
        goto LABEL_21;
      *a2 = lpsz;
      goto LABEL_20;
    }
  }
  return (unsigned int)ValueW;
}
