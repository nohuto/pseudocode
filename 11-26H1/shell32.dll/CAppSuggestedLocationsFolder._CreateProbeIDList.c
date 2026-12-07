/*
 * XREFs of ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_SetIDList
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateProbeIDList(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct _ITEMID_CHILD **a3)
{
  int ItemID; // ebx
  __int64 v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    ItemID = IPropertyStore_SetIDList((__int64)ppv, (__int64)&PKEY_Link_TargetParsingPath, a2);
    if ( ItemID >= 0 )
    {
      ItemID = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(
                 v7,
                 (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                 (__int64 *)a3,
                 *((_QWORD *)this + 11));
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ItemID;
}
