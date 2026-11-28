/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180459EE0
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180034A24 (SHFullIDListFromFolderAndRelativeItem.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18045A6A0 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  const GUID *v9; // rcx
  LPCITEMIDLIST *v10; // r10
  UINT v11; // r11d
  int FolderForItem; // ebx
  CAppSuggestedLocationsFolder *v13; // rcx
  const struct _ITEMID_CHILD **v14; // r10
  const struct _ITEMID_CHILD *v15; // rdx
  GUID *v16; // rdx
  LPITEMIDLIST v17; // rcx
  ITEMIDLIST *v18; // rcx
  CAppSuggestedLocationsFolder *v19; // rcx
  const struct _ITEMID_CHILD **v20; // r10
  const struct _ITEMID_CHILD *v21; // rdx
  int v22; // eax
  const struct _ITEMID_CHILD *v23; // rdx
  struct _ITEMID_CHILD *v25; // [rsp+40h] [rbp-38h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  LPITEMIDLIST v27; // [rsp+50h] [rbp-28h] BYREF
  void *v28; // [rsp+58h] [rbp-20h] BYREF
  int v29; // [rsp+60h] [rbp-18h] BYREF

  if ( !IsEqualGUID(rguid1, &IID_IDataObject) )
  {
    FolderForItem = -2147467263;
    if ( v11 != 1 )
      return (unsigned int)FolderForItem;
    if ( IsEqualGUID(v9, &IID_IShellLinkW) )
    {
      v15 = *v14;
      v27 = 0LL;
      v25 = 0LL;
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v13,
                        v15,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&v27,
                        &v25);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v29 = 0x20000000;
      FolderForItem = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, struct _ITEMID_CHILD **, int *))(*(_QWORD *)&v27->mkid.cb + 72LL))(
                        v27,
                        1LL,
                        &v25,
                        &v29);
      if ( FolderForItem >= 0 )
      {
        pidl = 0LL;
        FolderForItem = SHFullIDListFromFolderAndRelativeItem((IUnknown *)v27, (const ITEMIDLIST *)v25, &pidl);
        if ( FolderForItem >= 0 )
        {
          v16 = &CLSID_FolderShortcut;
          v28 = 0LL;
          if ( (v29 & 0x20000000) == 0 )
            v16 = &CLSID_ShellLink;
          FolderForItem = SHCoCreateInstance(0LL, v16, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &v28);
          if ( FolderForItem >= 0 )
          {
            FolderForItem = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)v28 + 40LL))(v28, pidl);
            if ( FolderForItem >= 0 )
              FolderForItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v28)(v28, rguid1, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
          }
          ILFree(pidl);
        }
      }
      v17 = v27;
    }
    else
    {
      if ( IsEqualGUID((const GUID *)v13, &IID_IContextMenu)
        || IsEqualGUID((const GUID *)v19, &IID_IContextMenu2)
        || IsEqualGUID((const GUID *)v19, &IID_IContextMenu3) )
      {
        v23 = *v20;
        v25 = 0LL;
        v27 = 0LL;
        FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                          v19,
                          v23,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)&v25,
                          (struct _ITEMID_CHILD **)&v27);
        if ( FolderForItem < 0 )
          return (unsigned int)FolderForItem;
        pidl = 0LL;
        FolderForItem = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, __int64, LPITEMIDLIST *, GUID *, unsigned int *, LPITEMIDLIST *))(*(_QWORD *)v25 + 80LL))(
                          v25,
                          a2,
                          1LL,
                          &v27,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a6,
                          &pidl);
        if ( FolderForItem >= 0 )
        {
          FolderForItem = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, void **))&pidl->mkid.cb)(pidl, rguid1, ppv);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v25 + 16LL))(v25);
        v18 = v27;
LABEL_26:
        ILFree(v18);
        return (unsigned int)FolderForItem;
      }
      v21 = *v20;
      pidl = 0LL;
      v25 = 0LL;
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        v19,
                        v21,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&pidl,
                        &v25);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v22 = (*(__int64 (__fastcall **)(LPITEMIDLIST, HWND, __int64, struct _ITEMID_CHILD **, GUID *, unsigned int *, void **))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
              pidl,
              a2,
              1LL,
              &v25,
              rguid1,
              a6,
              ppv);
      v17 = pidl;
      FolderForItem = v22;
    }
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v17->mkid.cb + 16LL))(v17);
    v18 = (ITEMIDLIST *)v25;
    goto LABEL_26;
  }
  return (unsigned int)SHCreateDataObject(this[8], v11, v10, 0LL, rguid1, ppv);
}
