/*
 * XREFs of ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180459620
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180080CD8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     SHCompareResultFromInt @ 0x180232DB0 (SHCompareResultFromInt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180459D04 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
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
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a3, &PKEY_Order, &propvar1) < 0 )
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  memset(&propvar2, 0, sizeof(propvar2));
  v8 = 0;
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a4, &PKEY_Order, &propvar2) >= 0 )
  {
    v8 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  if ( v8 )
    return SHCompareResultFromInt(v8);
  else
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
}
