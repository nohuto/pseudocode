/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18021E8A4
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18021E0A0 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMMachineID(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  int String; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v6; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h]
  __int64 v8; // [rsp+40h] [rbp-238h]
  _WORD v9[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  String = SHRegGetStringExW(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
             (const WCHAR *)L"MachineId",
             2u,
             v9,
             0x104u);
  if ( String >= 0 )
  {
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v6,
               (__int64)v9,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( String >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)String;
}
