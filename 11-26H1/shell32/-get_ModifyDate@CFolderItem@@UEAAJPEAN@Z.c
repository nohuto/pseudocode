/*
 * XREFs of ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x1805506A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFolderItem::get_ModifyDate(CFolderItem *this, double *a2)
{
  int v5; // ebx
  _FILETIME LocalFileTime; // [rsp+30h] [rbp-288h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-280h] BYREF
  _BYTE pv[20]; // [rsp+50h] [rbp-268h] BYREF
  FILETIME FileTime; // [rsp+64h] [rbp-254h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  *a2 = 0.0;
  v5 = CFolderItem::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = 1;
    memset_0(pv, 0, 0x250uLL);
    if ( SHGetDataFromIDListW(
           *(IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
           *((LPCITEMIDLIST *)this + 12),
           1,
           pv,
           592) >= 0 )
    {
      LocalFileTime = 0LL;
      if ( FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
      {
        SystemTime = 0LL;
        if ( FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
          return SystemTimeToVariantTime(&SystemTime, a2) == 0;
      }
    }
  }
  return (unsigned int)v5;
}
