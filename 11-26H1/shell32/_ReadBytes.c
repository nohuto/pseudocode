/*
 * XREFs of _ReadBytes @ 0x18041F4D4
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x18041EE00 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18041F53C (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x18041F6C8 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x18041F870 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

signed int __fastcall ReadBytes(void *a1, void *a2, DWORD a3)
{
  signed int result; // eax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  NumberOfBytesRead = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) )
    return ResultFromKnownLastError();
  result = 0;
  if ( NumberOfBytesRead != a3 )
    return ResultFromKnownLastError();
  return result;
}
