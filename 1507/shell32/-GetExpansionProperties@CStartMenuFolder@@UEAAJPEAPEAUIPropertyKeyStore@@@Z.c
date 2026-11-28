/*
 * XREFs of ?GetExpansionProperties@CStartMenuFolder@@UEAAJPEAPEAUIPropertyKeyStore@@@Z @ 0x1805A6E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetExpansionProperties(CStartMenuFolder *this, struct IPropertyKeyStore **a2)
{
  if ( (dword_18071A8E4 & 1) == 0 )
  {
    dword_18071A8E4 |= 1u;
    *(PROPERTYKEY *)byte_18071A740 = PKEY_ItemNameDisplay;
    xmmword_18071A754 = PKEY_Tile_LongDisplayName;
    dword_18071A764 = 11;
    *(PROPERTYKEY *)byte_18071A768 = PKEY_ItemNameSortOverride;
    *(PROPERTYKEY *)byte_18071A77C = PKEY_Keywords;
  }
  return PSCreatePropertyKeyStore(byte_18071A740, 4LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, a2);
}
