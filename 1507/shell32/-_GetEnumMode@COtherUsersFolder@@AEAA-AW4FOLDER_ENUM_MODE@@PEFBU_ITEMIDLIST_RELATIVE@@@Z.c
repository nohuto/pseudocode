/*
 * XREFs of ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802A7EB8
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802A58E0 (-CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A755C (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802A6650 (-GetPropertyStorage@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 */

__int64 __fastcall COtherUsersFolder::_GetEnumMode(COtherUsersFolder *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  ULONG v2; // ebx
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v4; // eax
  DWORD cb; // [rsp+20h] [rbp-38h]
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v2 = 1;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEMID,427229478>::GetPropertyStorage((__int64)a2);
  if ( PropertyStorage )
  {
    v4 = PSGetNamedPropertyFromPropertyStorage(PropertyStorage, cb, L"EnumMode", &ppropvar);
    if ( v4 >= 0 )
    {
      if ( !ppropvar.vt )
        v4 = -2147023288;
      if ( v4 >= 0 )
      {
        v2 = PropVariantToUInt32WithDefault(&ppropvar, 1u);
        PropVariantClear(&ppropvar);
      }
    }
  }
  return v2;
}
