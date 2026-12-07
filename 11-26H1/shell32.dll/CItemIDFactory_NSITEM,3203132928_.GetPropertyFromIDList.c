/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        VARIANT *a3)
{
  HRESULT v4; // ebx
  unsigned __int16 *PropertyStorage; // rax
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-40h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  cb = 0;
  v4 = -2147024809;
  PropertyStorage = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(a1, (__int64)&cb);
  if ( PropertyStorage )
  {
    v4 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)PropertyStorage, cb, v6, &ppropvar);
    if ( v4 >= 0 )
    {
      if ( ppropvar.vt )
      {
        v4 = PropVariantToVariant(&ppropvar, a3);
        PropVariantClear(&ppropvar);
      }
      else
      {
        return (unsigned int)-2147023288;
      }
    }
  }
  return (unsigned int)v4;
}
