/*
 * XREFs of ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x18052B710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18052B0C0 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x18052B540 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFolderItem::put_ModifyDate(CFolderItem *this, DOUBLE a2)
{
  int v4; // ebx
  HANDLE FileW; // rax
  void *v6; // rdi
  LPCWSTR lpFileName; // [rsp+40h] [rbp-38h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-30h] BYREF
  _FILETIME LastWriteTime; // [rsp+50h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v4 = CFolderItem::_SecurityCheck(this);
  if ( v4 >= 0 )
  {
    v4 = 1;
    if ( VariantTimeToSystemTime(a2, &SystemTime) >= 0
      && SystemTimeToFileTime(&SystemTime, &FileTime)
      && LocalFileTimeToFileTime(&FileTime, &LastWriteTime)
      && CFolderItem::get_Path(this, (unsigned __int16 **)&lpFileName) >= 0 )
    {
      FileW = CreateFileW(lpFileName, 0x80000100, 1u, 0LL, 3u, 0x8100000u, 0LL);
      v6 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        v4 = !SetFileTime(FileW, 0LL, 0LL, &LastWriteTime);
        CloseHandle(v6);
      }
      SysFreeString((BSTR)lpFileName);
    }
  }
  return (unsigned int)v4;
}
