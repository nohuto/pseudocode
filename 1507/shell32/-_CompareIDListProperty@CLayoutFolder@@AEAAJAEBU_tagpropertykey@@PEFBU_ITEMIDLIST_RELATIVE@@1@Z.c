/*
 * XREFs of ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802D224C
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802D0300 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802D0F8C (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CLayoutFolder::_CompareIDListProperty(
        CLayoutFolder *this,
        const struct _tagpropertykey *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bx
  int PropertyFromIDList; // edi
  int v8; // eax
  VARIANT var2; // [rsp+20h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+38h] [rbp-28h] BYREF

  HIBYTE(v4) = 0;
  memset(&var1, 0, sizeof(var1));
  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((__int64)a3, (__int64)a2, &var1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&var2, 0, sizeof(var2));
    PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList((__int64)a4, (__int64)a2, &var2);
    if ( PropertyFromIDList >= 0 )
    {
      v8 = VariantCompare(&var1, &var2);
      if ( v8 >= 0 )
        LOBYTE(v4) = v8 > 0;
      else
        v4 = -1;
      PropertyFromIDList = v4;
      VariantClear(&var2);
    }
    VariantClear(&var1);
  }
  return (unsigned int)PropertyFromIDList;
}
