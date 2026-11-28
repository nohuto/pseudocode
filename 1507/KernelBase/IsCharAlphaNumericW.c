/*
 * XREFs of IsCharAlphaNumericW @ 0x18004FA30
 * Callers:
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18009A9C4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     GetStringTypeW @ 0x18004FFA0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaNumericW(WCHAR ch)
{
  BOOL v1; // ebx
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  v1 = 0;
  if ( !GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    return 0;
  if ( (CharType & 0x100) == 0 )
    return ((unsigned __int8)CharType >> 2) & 1;
  CharType = 0;
  if ( !GetStringTypeW(4u, &SrcStr, 1, &CharType) )
    return 1;
  LOBYTE(v1) = (CharType & 0x30) == 0;
  return v1;
}
