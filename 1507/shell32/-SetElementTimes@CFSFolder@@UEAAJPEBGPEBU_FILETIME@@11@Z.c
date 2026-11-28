/*
 * XREFs of ?SetElementTimes@CFSFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x1803F93D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::SetElementTimes(
        CFSFolder *this,
        const unsigned __int16 *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *lpLastWriteTime)
{
  unsigned int v10; // r9d
  signed int PathForItemName; // ebx
  HANDLE v12; // rax
  void *v13; // rdi
  WCHAR FileName; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v15[526]; // [rsp+42h] [rbp-256h] BYREF

  if ( !a2 )
    return 2147680343LL;
  FileName = 0;
  memset_0(v15, 0, 0x206uLL);
  PathForItemName = CFSFolder::_GetPathForItemName((CFSFolder *)((char *)this - 80), a2, &FileName, v10);
  if ( PathForItemName >= 0 )
  {
    v12 = CreateFileW(&FileName, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
    v13 = v12;
    if ( v12 == (HANDLE)-1LL )
    {
      return (unsigned int)-2147287038;
    }
    else
    {
      if ( !SetFileTime(v12, a3, a4, lpLastWriteTime) )
        PathForItemName = ResultFromKnownLastError();
      CloseHandle(v13);
    }
  }
  return (unsigned int)PathForItemName;
}
