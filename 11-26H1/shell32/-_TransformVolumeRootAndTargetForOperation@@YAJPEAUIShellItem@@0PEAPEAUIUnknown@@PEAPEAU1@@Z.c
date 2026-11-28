/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18014DF30
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18014DAD4 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x18014E14C (-_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z @ 0x1802C5480 (-SHCreateFileSysBindCtxFromAttributes@@YAJPEAUIBindCtx@@KPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _TransformVolumeRootAndTargetForOperation(
        IUnknown *punk,
        IShellItem *psiParent,
        IUnknown **ppunk,
        IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v10; // rax
  struct IBindCtx *v11; // rcx
  IUnknown *v12; // rdx
  struct IShellItem2 *v13; // [rsp+30h] [rbp-40h] BYREF
  PWSTR pszSpec; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *punka; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  PCWSTR pszDir; // [rsp+58h] [rbp-18h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  lpVtbl = punk->lpVtbl;
  v13 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))lpVtbl->QueryInterface)(
         punk,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v13) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v13) )
    {
      v10 = psiParent->lpVtbl;
      pszDir = 0LL;
      pszSpec = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, PCWSTR *))v10->GetDisplayName)(psiParent, 2147844096LL, &pszDir) >= 0
        && ((int (__fastcall *)(struct IShellItem2 *, __int64, PWSTR *))v13->lpVtbl->GetDisplayName)(
             v13,
             2147684353LL,
             &pszSpec) >= 0
        && PathCleanupSpec(pszDir, pszSpec) >= 0 )
      {
        pbc = 0LL;
        if ( SHCreateFileSysBindCtxFromAttributes(v11, 0x10u, &pbc) >= 0 )
        {
          punka = 0LL;
          if ( SHCreateItemFromRelativeName(
                 psiParent,
                 pszSpec,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&punka) >= 0 )
          {
            v15 = 0LL;
            if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, IUnknown **))v13->lpVtbl->BindToHandler)(
                   v13,
                   0LL,
                   &BHID_StorageEnum,
                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   &v15) >= 0 )
            {
              v12 = punka;
              *ppunk = v15;
              v15 = 0LL;
              IUnknown_Set(a4, v12);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree(pszSpec);
      CoTaskMemFree((LPVOID)pszDir);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v13->lpVtbl->Release)(v13);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)psiParent);
  }
  return 0LL;
}
