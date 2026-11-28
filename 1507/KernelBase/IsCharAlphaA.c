/*
 * XREFs of IsCharAlphaA @ 0x180095720
 * Callers:
 *     <none>
 * Callees:
 *     IS_DBCS_ENABLED @ 0x1800165A0 (IS_DBCS_ENABLED.c)
 *     GetStringTypeW @ 0x18004FFA0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaA(CHAR ch)
{
  BOOL v1; // ebx
  CHAR MultiByteString; // [rsp+50h] [rbp+20h] BYREF
  WCHAR UnicodeString; // [rsp+58h] [rbp+28h] BYREF
  WORD CharType; // [rsp+60h] [rbp+30h] BYREF

  MultiByteString = ch;
  v1 = 0;
  CharType = 0;
  UnicodeString = 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, &MultiByteString, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  if ( (CharType & 0x100) == 0 )
    return 0;
  CharType = 0;
  if ( !(unsigned int)IS_DBCS_ENABLED() )
    return 1;
  GetStringTypeW(4u, &UnicodeString, 1, &CharType);
  LOBYTE(v1) = (CharType & 0x30) == 0;
  return v1;
}
