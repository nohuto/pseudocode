/*
 * XREFs of ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803DE9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5EAC (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::GetDisplayNameOf(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int CommandFromItemID; // ebx
  WCHAR *v9; // rcx
  __int64 v10; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  punk = 0LL;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        (IUnknown **)this,
                        a2,
                        &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        (void **)&punk);
  if ( CommandFromItemID >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 4));
    if ( (a3 & 0x8000) == 0 )
    {
      v10 = *((_QWORD *)this + 4);
      v13[0] = 0LL;
      CommandFromItemID = GetSelectionFromSite(v10, v13);
      if ( (int)(CommandFromItemID + 0x80000000) < 0 || CommandFromItemID == -2147023728 )
      {
        CommandFromItemID = ((__int64 (__fastcall *)(IUnknown *, __int64, LPWSTR *))punk->lpVtbl[1].QueryInterface)(
                              punk,
                              v13[0],
                              &a4->pOleStr);
        if ( CommandFromItemID >= 0 )
          a4->uType = 0;
      }
      SafeRelease<IUpdatableItemSet>(v13);
      goto LABEL_15;
    }
    *(_OWORD *)v13 = 0LL;
    CommandFromItemID = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[2].QueryInterface)(punk, v13);
    if ( CommandFromItemID >= 0 )
    {
      SHStringFromGUIDW(v13, pszMore, 39LL);
      if ( (a3 & 1) != 0 )
      {
        v9 = pszMore;
      }
      else
      {
        CommandFromItemID = SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 8), 0x8000u, pszPath, 0x104u, 0LL);
        if ( CommandFromItemID < 0 )
          goto LABEL_15;
        CommandFromItemID = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( CommandFromItemID < 0 )
          goto LABEL_15;
        v9 = pszPath;
      }
      a4->uType = 0;
      CommandFromItemID = SHStrDupW(v9, &a4->pOleStr);
    }
LABEL_15:
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)CommandFromItemID;
}
