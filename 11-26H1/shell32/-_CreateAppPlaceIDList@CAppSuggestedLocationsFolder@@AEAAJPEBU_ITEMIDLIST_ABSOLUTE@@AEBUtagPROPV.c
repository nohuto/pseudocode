/*
 * XREFs of ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A570
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x18045AB20 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x18045A440 (-_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPrope.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A808 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 *     ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18045A8BC (-_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18045ACC8 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct tagPROPVARIANT *a3,
        int a4,
        struct _ITEMID_CHILD **a5)
{
  CAppSuggestedLocationsFolder *v9; // rcx
  int ProbeIDList; // ebx
  const struct _GUID *v11; // r8
  CAppSuggestedLocationsFolder *v12; // rcx
  __int64 v13; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h]
  struct IPropertyStore *v18; // [rsp+40h] [rbp-18h] BYREF

  pidl = 0LL;
  *a5 = 0LL;
  ProbeIDList = CAppSuggestedLocationsFolder::_CreateProbeIDList(this, a2, (struct _ITEMID_CHILD **)&pidl);
  if ( ProbeIDList >= 0 )
  {
    v18 = 0LL;
    ProbeIDList = CAppSuggestedLocationsFolder::_CreatePropertyStoreOnIDList(
                    v9,
                    (const struct _ITEMIDLIST_RELATIVE *)pidl,
                    v11,
                    (void **)&v18);
    if ( ProbeIDList < 0 )
    {
LABEL_10:
      ILFree(pidl);
      return (unsigned int)ProbeIDList;
    }
    v17 = 0LL;
    v16 = 0LL;
    DWORD2(v16) = a4;
    LOWORD(v16) = 3;
    ProbeIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int128 *))v18->lpVtbl->SetValue)(
                    v18,
                    &PKEY_Order,
                    &v16);
    if ( ProbeIDList >= 0 )
    {
      if ( a3->vt )
      {
        ProbeIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))v18->lpVtbl->SetValue)(
                        v18,
                        &PKEY_ItemNameDisplay,
                        a3);
        if ( ProbeIDList < 0 )
          goto LABEL_9;
      }
      else
      {
        CAppSuggestedLocationsFolder::_AddNameToPropertyStore(v12, (const ITEMIDLIST *)a2, v18);
      }
      ProbeIDList = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(v13, v18, a5, *((_QWORD *)this + 11));
    }
LABEL_9:
    ((void (__fastcall *)(struct IPropertyStore *))v18->lpVtbl->Release)(v18);
    goto LABEL_10;
  }
  return (unsigned int)ProbeIDList;
}
