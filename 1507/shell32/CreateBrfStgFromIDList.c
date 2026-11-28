/*
 * XREFs of CreateBrfStgFromIDList @ 0x1802CA32C
 * Callers:
 *     ?GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z @ 0x1802C85A4 (-GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1802C9C68 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateBrfStgFromPath @ 0x1802CA3A8 (CreateBrfStgFromPath.c)
 */

__int64 __fastcall CreateBrfStgFromIDList(const ITEMIDLIST *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2) )
    return (unsigned int)CreateBrfStgFromPath(pszPath, a2, a3);
  return v5;
}
