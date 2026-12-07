/*
 * XREFs of ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 * Callers:
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z
 * Callees:
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CPL_CheckLegacyMappingInRegistry(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        enum _MAPPEDCPLTYPE *a5)
{
  unsigned int LegacyMappingFromRegkey; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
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
