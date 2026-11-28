/*
 * XREFs of sub_1800BB690 @ 0x1800BB690
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800BB690(unsigned __int16 a1)
{
  LCID v1; // ebx
  unsigned int v2; // edi
  ULONG Attributes; // [rsp+30h] [rbp-E8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+38h] [rbp-E0h] BYREF
  WCHAR Languages; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v7[174]; // [rsp+52h] [rbp-C6h] BYREF

  v1 = a1;
  v2 = 0;
  Attributes = 0;
  Languages = 0;
  memset_0(v7, 0, 0xACuLL);
  LocaleName.Buffer = &Languages;
  LocaleName.MaximumLength = 174;
  if ( RtlLcidToLocaleName(v1, &LocaleName, 2u, 0) < 0 )
    return 0LL;
  if ( RtlGetUILanguageInfo(8u, &Languages, 0LL, 0LL, &Attributes) >= 0 )
    return (Attributes & 0x20) != 0;
  return v2;
}
