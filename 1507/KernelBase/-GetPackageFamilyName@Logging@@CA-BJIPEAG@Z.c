/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800B1468
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B14AC (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B150C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     GetCurrentPackageFamilyName @ 0x18003C6F0 (GetCurrentPackageFamilyName.c)
 */

LONG __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  LONG result; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp+8h] BYREF

  packageFamilyNameLength = 65;
  result = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( result )
    return CommonHelper::StringCchCopyW(a2, 0x41u, L"<null>");
  return result;
}
