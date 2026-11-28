/*
 * XREFs of ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802EC96C
 * Callers:
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECA48 (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECCC0 (-CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 */

__int64 __fastcall CPL_CheckLegacyMappingInRegistry(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        enum _MAPPEDCPLTYPE *a5)
{
  unsigned int LegacyMappingFromRegkey; // ebx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  WCHAR SubKey[264]; // [rsp+30h] [rbp-238h] BYREF

  LegacyMappingFromRegkey = 0;
  if ( (!a2
     || (int)StringCchPrintfW(
               SubKey,
               0x104uLL,
               L"%s\\%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
               a1,
               a2) < 0
     || (LegacyMappingFromRegkey = CPL_GetLegacyMappingFromRegkey(SubKey, a3, v8, a5)) == 0)
    && (int)StringCchPrintfW(
              SubKey,
              0x104uLL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a1) >= 0 )
  {
    return (unsigned int)CPL_GetLegacyMappingFromRegkey(SubKey, a3, v9, a5);
  }
  return LegacyMappingFromRegkey;
}
