/*
 * XREFs of ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x18057F69C
 * Callers:
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x18035FC84 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x180360750 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057F4F4 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetUserNameFromOnlineProvider(LPCWCH lpString2, unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int PropStoreForConnectedUser; // ebx
  PROPERTYKEY v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  PropStoreForConnectedUser = GetPropStoreForConnectedUser(lpString2, v4, &v8);
  if ( PropStoreForConnectedUser >= 0 )
  {
    v7 = PKEY_Identity_DisplayName;
    PropStoreForConnectedUser = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  (__int64 **)&v8,
                                  (__int128 *)&v7,
                                  a2);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)PropStoreForConnectedUser;
}
