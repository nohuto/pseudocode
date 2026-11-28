/*
 * XREFs of ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180533370
 * Callers:
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180533220 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RebuildMatchedFilterIDList(
        const ITEMIDLIST *a1,
        HDPA *a2,
        __int64 a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v8; // ebx
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rbx
  PVOID Ptr; // rax
  struct _DPA *v11; // rcx
  const ITEMIDLIST *v12; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-18h]

  *a4 = 0LL;
  psf = 0LL;
  v8 = SHBindToObject(0LL, a1, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      pidl = 0LL;
      GetAttributesOf = psf->lpVtbl[1].GetAttributesOf;
      Ptr = DPA_GetPtr(*a2, 0LL);
      v8 = ((__int64 (__fastcall *)(IShellFolder *, PVOID, __int64, LPITEMIDLIST *))GetAttributesOf)(
             psf,
             Ptr,
             a3,
             &pidl);
      if ( v8 >= 0 )
      {
        v8 = SHILCombine(a1, pidl, a4);
        ILFree(pidl);
      }
    }
    else
    {
      v11 = *a2;
      if ( *a2 && *(_DWORD *)v11 == 1 )
      {
        pidl = 0LL;
        v12 = (const ITEMIDLIST *)DPA_GetPtr(v11, 0LL);
        v8 = SHBindToObject(psf, v12, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&pidl);
        if ( v8 >= 0 )
        {
          v17 = 0;
          v16 = 0LL;
          v8 = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int128 *))(*(_QWORD *)&pidl->mkid.cb + 200LL))(pidl, &v16);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(IShellFolder *, __int128 *, struct _ITEMIDLIST_ABSOLUTE **))psf->lpVtbl[1].GetDisplayNameOf)(
                   psf,
                   &v16,
                   a4);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      else
      {
        v8 = SHILClone(a1, a4);
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
