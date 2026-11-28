/*
 * XREFs of ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18052603C
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180529260 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180519F88 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCLibrarySaveOperation@@@Z @ 0x180525F58 (-Create@-$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrarySaveOperation::CreateForNewLibrary(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  int UniqueName; // ebx
  IShellItem *v7; // rdi
  WCHAR *v8; // rsi
  WCHAR *v9; // rdx
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszName[10]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a4 = 0LL;
  psiParent = 0LL;
  UniqueName = CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&psiParent);
  if ( UniqueName >= 0 )
  {
    v7 = psiParent;
    HIDWORD(psiParent[2].lpVtbl) = 1;
    psiParent = 0LL;
    UniqueName = SHGetKnownFolderItem(
                   &FOLDERID_Libraries,
                   KF_FLAG_DEFAULT,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&psiParent);
    if ( UniqueName >= 0 )
    {
      UniqueName = StringCchPrintfW(pszFileSpec, 0x104uLL, L"%s%s", a1, L".library-ms");
      if ( UniqueName >= 0 )
      {
        ppbc = 0LL;
        if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, LPBC *))psiParent->lpVtbl->BindToHandler)(
               psiParent,
               0LL,
               &BHID_SFObject,
               &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
               &ppbc) < 0
          || (UniqueName = CheckCharsAndReplaceIfNecessary((struct IItemNameLimits *)ppbc, pszFileSpec),
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc),
              UniqueName >= 0) )
        {
          UniqueName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IShellItem *))psiParent->lpVtbl->BindToHandler)(
                         psiParent,
                         0LL,
                         &BHID_SFObject,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         &v7[6]);
          if ( UniqueName >= 0 )
          {
            UniqueName = StgMakeUniqueName(
                           (IStorage *)v7[6].lpVtbl,
                           pszFileSpec,
                           2u,
                           &GUID_0000000c_0000_0000_c000_000000000046,
                           (void **)&v7[7].lpVtbl);
            if ( UniqueName >= 0 )
            {
              memset_0(pszName, 0, sizeof(pszName));
              UniqueName = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, PCWSTR *, _QWORD))v7[7].lpVtbl->QueryInterface
                            + 12))(
                             v7[7].lpVtbl,
                             pszName,
                             0LL);
              if ( UniqueName >= 0 )
              {
                v8 = (WCHAR *)pszName[0];
                ppbc = 0LL;
                UniqueName = CreateBindCtx(0, &ppbc);
                if ( UniqueName >= 0 )
                {
                  v14[0] = 16LL;
                  v14[1] = 4097LL;
                  UniqueName = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v14);
                  if ( UniqueName >= 0 )
                  {
                    v9 = pszFileSpec;
                    if ( v8 )
                      v9 = v8;
                    UniqueName = SHCreateItemFromRelativeName(
                                   psiParent,
                                   v9,
                                   ppbc,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)&v7[3].lpVtbl);
                    if ( UniqueName >= 0 )
                      IUnknown_Set(a4, (IUnknown *)v7);
                    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                  }
                  else
                  {
                    SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
                  }
                }
                CoTaskMemFree(v8);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
    }
    ((void (__fastcall *)(IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)UniqueName;
}
