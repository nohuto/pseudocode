/*
 * XREFs of ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A808
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x18045A570 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18045ACC8 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     IPropertyStore_SetIDList @ 0x180541804 (IPropertyStore_SetIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateProbeIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMID_CHILD **a3)
{
  HRESULT ItemID; // ebx
  __int64 v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    ItemID = IPropertyStore_SetIDList(ppv, &PKEY_Link_TargetParsingPath, a2);
    if ( ItemID >= 0 )
      ItemID = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(v7, ppv, a3, *((_QWORD *)this + 11));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ItemID;
}
