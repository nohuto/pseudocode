/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1804E892C
 * Callers:
 *     ?GetShortcutPathForAppId@@YAJPEBGPEAPEAG@Z @ 0x1804E8AEC (-GetShortcutPathForAppId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A528 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     PropVariantToIDList @ 0x180102EC0 (PropVariantToIDList.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LPITEMIDLIST *a3)
{
  __int128 v3; // xmm0
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  pvar.vt = 0;
  v7 = v3;
  v8 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &pvar);
  if ( FailIf < 0 )
    *a3 = 0LL;
  else
    FailIf = PropVariantToIDList(&pvar.vt, a3);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
