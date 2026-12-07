/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDetailsEx@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  unsigned __int16 *PropertyStorage; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  cb = 0;
  PropertyStorage = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(
                      a1,
                      (__int64)&cb,
                      (__int64)a3,
                      2147942487LL);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)PropertyStorage, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
    {
      return (unsigned int)-2147023288;
    }
  }
  return (unsigned int)v5;
}
