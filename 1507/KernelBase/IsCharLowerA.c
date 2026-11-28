/*
 * XREFs of IsCharLowerA @ 0x180095860
 * Callers:
 *     CharUpperBuffW @ 0x180019090 (CharUpperBuffW.c)
 *     CharUpperBuffA @ 0x180059C60 (CharUpperBuffA.c)
 *     IsCharLowerW @ 0x1800955E0 (IsCharLowerW.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x1800165A0 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x180016640 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18004FFA0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return ((unsigned __int8)CharType >> 1) & 1;
}
