/*
 * XREFs of ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
