/*
 * XREFs of CreatePerUserProtocolIdentifier @ 0x180258F10
 * Callers:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800045AC (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall CreatePerUserProtocolIdentifier(char *a1)
{
  __int64 result; // rax
  unsigned __int16 v3[8]; // [rsp+20h] [rbp-228h] BYREF
  __int128 v4; // [rsp+30h] [rbp-218h]
  int v5; // [rsp+40h] [rbp-208h]
  _BYTE v6[492]; // [rsp+44h] [rbp-204h] BYREF

  *(_OWORD *)v3 = *(_OWORD *)L"Software\\Classes\\";
  v4 = *(_OWORD *)L"\\Classes\\";
  v5 = *(_DWORD *)L"\\";
  memset_0(v6, 0, 0x1E4uLL);
  result = StringCchCatW(v3, 260LL, a1);
  if ( (int)result >= 0 )
    return SHRegSetStringW(-2147483647LL, v3, L"URL Protocol", &pvParam);
  return result;
}
