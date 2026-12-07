/*
 * XREFs of ?ItemIsUrl@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ItemIsUrl(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int IsURLW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  IsURLW = 0;
  pszPath = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(a1, 2147647488LL, &pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsURLW;
}
