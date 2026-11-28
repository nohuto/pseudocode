/*
 * XREFs of ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EEE78
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EF178 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetTargetFolderIDList @ 0x18006E2C0 (SHGetTargetFolderIDList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804EF33C (-_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x1804EF868 (-_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FI.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z @ 0x1804EFBD8 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandl.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804EFE3C (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_CreateFromStorage(
        LPCITEMIDLIST *this,
        HWND a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  int UniqueName; // ebx
  ITEMIDLIST *v10; // rdi
  const struct _FILETIME *v11; // r8
  struct IPropertyChangeArray *PropertiesToApply; // rbx
  struct IStorage *ppv; // [rsp+20h] [rbp-81h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-61h] BYREF
  IStorage *pstgParent; // [rsp+48h] [rbp-59h] BYREF
  LPCITEMIDLIST v17[2]; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv[10]; // [rsp+60h] [rbp-41h] BYREF

  pstgParent = 0LL;
  pidl = 0LL;
  UniqueName = SHGetTargetFolderIDList(this[9], &pidl, 0);
  if ( UniqueName >= 0 )
  {
    UniqueName = SHBindToObjectWithMode(pidl, 2LL, &GUID_0000000b_0000_0000_c000_000000000046, &pstgParent);
    ILFree(pidl);
    if ( UniqueName >= 0 )
    {
      pidl = 0LL;
      UniqueName = StgMakeUniqueName(
                     pstgParent,
                     pszFileSpec,
                     2u,
                     &GUID_0000000c_0000_0000_c000_000000000046,
                     (void **)&pidl);
      if ( UniqueName < 0 )
      {
LABEL_24:
        ((void (__fastcall *)(IStorage *))pstgParent->lpVtbl->Release)(pstgParent);
        return (unsigned int)UniqueName;
      }
      memset_0(pv, 0, sizeof(pv));
      UniqueName = (*(__int64 (__fastcall **)(LPITEMIDLIST, LPVOID *, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 96LL))(
                     pidl,
                     pv,
                     0LL);
      if ( UniqueName < 0 )
      {
LABEL_23:
        SafeRelease<IUpdatableItemSet>((__int64 *)&pidl);
        goto LABEL_24;
      }
      v17[0] = 0LL;
      UniqueName = CNewMenu::_FullIDListFromRelName(
                     (CNewMenu *)this,
                     (const unsigned __int16 *)pv[0],
                     (struct _ITEMIDLIST_ABSOLUTE **)v17);
      if ( UniqueName < 0 )
        goto LABEL_21;
      v10 = (ITEMIDLIST *)v17[0];
      if ( *(_DWORD *)a4 == 4 )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)&pidl);
        UniqueName = ((__int64 (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, pv[0]);
        if ( UniqueName < 0 )
          goto LABEL_20;
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      }
      UniqueName = CNewMenu::_TransferContents((CNewMenu *)this, a2, a4, (struct IStream *)pidl, ppv, v10);
      if ( UniqueName >= 0 )
      {
        if ( pidl )
          UniqueName = (*(__int64 (__fastcall **)(LPITEMIDLIST, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 64LL))(pidl, 0LL);
        SafeRelease<IUpdatableItemSet>((__int64 *)&pidl);
        if ( UniqueName >= 0 && (unsigned int)(*(_DWORD *)a4 - 3) > 1 )
        {
          PropertiesToApply = CNewMenu::_GetPropertiesToApply((CNewMenu *)this, v10, v11);
          if ( PropertiesToApply )
          {
            v17[0] = 0LL;
            if ( SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v17) >= 0 )
            {
              SHFileOperationEx(6LL, v17[0], PropertiesToApply, 0LL, 1044, a2, 0LL);
              (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
            }
            ((void (__fastcall *)(struct IPropertyChangeArray *))PropertiesToApply->lpVtbl->Release)(PropertiesToApply);
          }
          UniqueName = CNewMenu::_SelectAndPostProcess(
                         (CNewMenu *)this,
                         a2,
                         (const struct _ITEMIDLIST_ABSOLUTE *)v10,
                         *((_DWORD *)a5 + 4),
                         *((struct INewObjectHandler **)a4 + 7));
        }
      }
      ((void (__fastcall *)(IStorage *, _QWORD))pstgParent->lpVtbl->Commit)(pstgParent, 0LL);
LABEL_20:
      ILFree(v10);
      if ( UniqueName >= 0 )
      {
LABEL_22:
        CoTaskMemFree(pv[0]);
        goto LABEL_23;
      }
LABEL_21:
      SafeRelease<IUpdatableItemSet>((__int64 *)&pidl);
      ((void (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, pv[0]);
      goto LABEL_22;
    }
  }
  return (unsigned int)UniqueName;
}
