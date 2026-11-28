/*
 * XREFs of ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x1804A8968
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9440 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHFindLinkTarget(HWND a1, struct IShellLinkW *a2)
{
  int v3; // ebx
  struct IShellLinkWVtbl *lpVtbl; // rax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))a2->lpVtbl->Resolve)(a2, a1, 0LL);
  if ( !v3 )
  {
    lpVtbl = a2->lpVtbl;
    pidl = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))lpVtbl->GetIDList)(a2, &pidl);
    if ( pidl )
    {
      v3 = STORAGE_SHOpenFolderAndSelectItems(pidl, 0LL, 0LL, 0LL);
      ILFree(pidl);
    }
    if ( v3 >= 0 )
      return 0;
  }
  return (unsigned int)v3;
}
