/*
 * XREFs of ?_GetTargetName@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@KPEAGI@Z @ 0x180487240
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _GetTargetName(const ITEMIDLIST *a1, struct IShellFolder *a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v6; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  pidl = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(a2, &pidl) >= 0 )
    a1 = pidl;
  v6 = SHGetNameAndFlagsW(a1, 0x8000u, a4, 0x104u, 0LL);
  ILFree(pidl);
  return v6;
}
