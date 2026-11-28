/*
 * XREFs of BaseDllFreeResourceId @ 0x180010A70
 * Callers:
 *     FindResourceExW @ 0x180010980 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x18005E89C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x1800BA600 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x1800BA6D0 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
