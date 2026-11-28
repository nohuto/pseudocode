/*
 * XREFs of ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804E42D4
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E3920 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _BFFSwitchToMyDocsIfPidlNotExist(LPITEMIDLIST *a1)
{
  const ITEMIDLIST *v2; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v2 = *a1;
  ppidlLast = 0LL;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v6 = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
           ppv,
           1LL,
           &ppidlLast,
           &v6) < 0 )
    {
      ppidl = 0LL;
      if ( SHGetFolderLocation(0LL, 5, 0LL, 0, &ppidl) >= 0 )
      {
        ILFree(*a1);
        *a1 = ppidl;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
