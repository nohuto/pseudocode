/*
 * XREFs of ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800298C0
 * Callers:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180026808 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1800293D4 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x180029F9C (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18009BDA0 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinBase::_GetShellItem(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  HRESULT v6; // ebx
  const ITEMIDLIST *v7; // rdx
  HRESULT (__stdcall *ParseDisplayName)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *); // rbx
  LPWSTR FileNameW; // rax
  IShellFolder *psfParent; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = CRecycleBinBase::_EnsureIDList((CRecycleBinBase *)this);
  if ( v6 >= 0 )
  {
    v7 = this[15];
    psfParent = 0LL;
    v6 = SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
    if ( v6 >= 0 )
    {
      ppbc = 0LL;
      v6 = CreateBindCtx(0, &ppbc);
      if ( v6 >= 0 )
      {
        v6 = SHAddSkipBindCtx(ppbc, 0LL);
        if ( v6 >= 0 )
        {
          pidl = 0LL;
          ParseDisplayName = psfParent->lpVtbl->ParseDisplayName;
          FileNameW = PathFindFileNameW(a2);
          v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))ParseDisplayName)(
                 psfParent,
                 0LL,
                 ppbc,
                 FileNameW,
                 0LL,
                 &pidl,
                 0LL);
          if ( v6 >= 0 )
          {
            v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
            ILFree((LPITEMIDLIST)pidl);
          }
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v6;
}
