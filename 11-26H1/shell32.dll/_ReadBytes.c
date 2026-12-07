/*
 * XREFs of _ReadBytes
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z
 *     ?Load@CFONProps@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall ReadBytes(void *a1, void *a2, DWORD a3)
{
  signed int result; // eax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  NumberOfBytesRead = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) )
  {
    return ResultFromKnownLastError();
  }
  result = 0;
  if ( NumberOfBytesRead != a3 )
  {
    return ResultFromKnownLastError();
  }
  return result;
}
