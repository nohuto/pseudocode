/*
 * XREFs of ?ReadFromRegistry@@YAKQEAG@Z @ 0x1400A5EE4
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400A5D44 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall ReadFromRegistry(unsigned __int16 *const a1)
{
  unsigned __int32 ValueW; // ebx
  int v3; // edx
  const BYTE *v4; // rcx
  unsigned int v5; // r10d
  LPDWORD pdwType; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  _BYTE Src[2048]; // [rsp+50h] [rbp-818h] BYREF

  memset_0(Src, 0, sizeof(Src));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             Src,
             pcbData);
  if ( ValueW )
  {
    v3 = 94;
    v4 = &pPassword;
    v5 = 1;
  }
  else
  {
    memcpy_0(a1, Src, 0x800uLL);
    v3 = 98;
    v4 = (const BYTE *)a1;
    if ( !a1 )
      v4 = &pPassword;
    v5 = 4;
  }
  LODWORD(pdwType) = v3;
  DbgPrintfW(
    v5,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    ValueW,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    pdwType,
    L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
    v4);
  return ValueW;
}
