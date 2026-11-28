/*
 * XREFs of StealVariantFromPropVariant @ 0x1805562BC
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x180217A90 (AssocGetDetailsOfPropKey.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803F4E20 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagVARIANT@@@Z @ 0x1803FFEEC (-_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtag.c)
 * Callees:
 *     ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1805561A4 (-UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall StealVariantFromPropVariant(VARIANT *pvar, VARIANT *a2)
{
  unsigned int vt; // eax
  unsigned int v3; // edi
  HRESULT v5; // eax

  vt = pvar->vt;
  v3 = 0;
  if ( vt > 0x2005 )
  {
    if ( pvar->vt < 0x2007u || pvar->vt > 0x2008u && vt != 8203 && vt != 8205 && vt - 8208 > 5 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( pvar->vt >= 0x2002u )
    goto LABEL_17;
  if ( pvar->vt < 2u )
    goto LABEL_18;
  if ( pvar->vt <= 8u )
    goto LABEL_17;
  if ( pvar->vt <= 9u )
    goto LABEL_18;
  if ( pvar->vt <= 0xBu || vt == 13 )
    goto LABEL_17;
  if ( pvar->vt <= 0xFu )
    goto LABEL_18;
  if ( pvar->vt <= 0x15u )
  {
LABEL_17:
    *(_QWORD *)&a2->vt = 0LL;
    a2->llVal = 0LL;
    a2->pRecInfo = 0LL;
    *(PROPVARIANT *)a2 = (PROPVARIANT)*pvar;
    *(_OWORD *)&pvar->vt = 0uLL;
    pvar->pRecInfo = 0LL;
    return v3;
  }
  if ( vt == 4113 )
  {
    v5 = UI1VectorToVariant((const struct tagPROPVARIANT *)pvar, a2);
    goto LABEL_19;
  }
LABEL_18:
  v5 = PropVariantToVariant((const PROPVARIANT *)pvar, a2);
LABEL_19:
  v3 = v5;
  if ( v5 >= 0 )
    PropVariantClear((PROPVARIANT *)pvar);
  return v3;
}
