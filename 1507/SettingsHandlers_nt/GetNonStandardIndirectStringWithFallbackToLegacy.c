/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x180200734
 * Callers:
 *     SetSystemTimeZone @ 0x180200DCC (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x1802026D4 (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", a2, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", a2, 0x20uLL, 32);
  return result;
}
