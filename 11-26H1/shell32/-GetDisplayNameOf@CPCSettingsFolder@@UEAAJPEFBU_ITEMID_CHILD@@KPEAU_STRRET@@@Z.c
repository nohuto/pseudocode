/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18031BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801CBB18 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18031BEBC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const PROPERTYKEY *v7; // rdx
  HRESULT PropertyFromIDList; // ebx
  const WCHAR *String; // rax
  LPWSTR *v10; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v7 = &PKEY_ParsingPath;
  pvar.vt = 0;
  if ( (a3 & 0x8000) == 0 )
    v7 = &PKEY_ItemNameDisplay;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, v7, &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( !a2 || (unsigned int)ILIsEmpty(a2) )
      PropertyFromIDList = 1;
  }
  else
  {
    a4->uType = 0;
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    PropertyFromIDList = SHStrDupW(String, v10);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
