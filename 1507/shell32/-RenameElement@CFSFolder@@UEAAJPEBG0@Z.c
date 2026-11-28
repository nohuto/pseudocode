/*
 * XREFs of ?RenameElement@CFSFolder@@UEAAJPEBG0@Z @ 0x1803F9140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FileExists@@YAJPEBGPEAK@Z @ 0x1803FD9DC (-_FileExists@@YAJPEBGPEAK@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 */

int __fastcall CFSFolder::RenameElement(
        CFSFolder *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  CFSFolder *v5; // rdi
  int result; // eax
  unsigned int v7; // r9d
  WCHAR NewFileName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( !a2 || !a3 )
    return -2147286953;
  v5 = (CFSFolder *)((char *)this - 80);
  result = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, ExistingFileName, a4);
  if ( result >= 0 )
  {
    result = _FileExists(ExistingFileName, 0LL);
    if ( result >= 0 )
    {
      result = CFSFolder::_GetPathForItemName(v5, a3, NewFileName, v7);
      if ( result >= 0 )
      {
        if ( (int)_FileExists(NewFileName, 0LL) >= 0 )
          return -2147286960;
        else
          return !MoveFileW(ExistingFileName, NewFileName) ? 0x80004005 : 0;
      }
    }
  }
  return result;
}
