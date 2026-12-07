/*
 * XREFs of ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     SHCompareResultFromInt
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v8; // ebx
  PROPVARIANT propvar2; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-50h] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
              (unsigned __int16 *)a3,
              (__int64)&PKEY_Order,
              &propvar1) < 0 )
  {
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  }
  memset(&propvar2, 0, sizeof(propvar2));
  v8 = 0;
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
              (unsigned __int16 *)a4,
              (__int64)&PKEY_Order,
              &propvar2) >= 0 )
  {
    v8 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  if ( v8 )
  {
    return SHCompareResultFromInt(v8);
  }
  else
  {
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  }
}
