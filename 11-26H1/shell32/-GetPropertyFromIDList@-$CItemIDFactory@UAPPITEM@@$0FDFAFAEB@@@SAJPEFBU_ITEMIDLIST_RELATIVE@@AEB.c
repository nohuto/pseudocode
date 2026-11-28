/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804C4E18
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801EE380 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  HRESULT v4; // edx

  v4 = -2147024809;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a1 )
  {
    if ( *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1397772353 && *a1 >= (unsigned __int64)a1[5] + 22 )
    {
      if ( a1[5] )
      {
        if ( a1 != (unsigned __int16 *)-22LL )
        {
          v4 = PSGetPropertyFromPropertyStorage((PCUSERIALIZEDPROPSTORAGE)(a1 + 11), a1[5], &rpkey, a3);
          if ( v4 >= 0 && !a3->vt )
            return (unsigned int)-2147023288;
        }
      }
    }
  }
  return (unsigned int)v4;
}
