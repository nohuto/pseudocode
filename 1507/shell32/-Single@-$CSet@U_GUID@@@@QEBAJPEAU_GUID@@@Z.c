/*
 * XREFs of ?Single@?$CSet@U_GUID@@@@QEBAJPEAU_GUID@@@Z @ 0x1805CBDFC
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z @ 0x1805CC404 (-_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z.c)
 * Callees:
 *     ??$Enumerate@U_GUID@@_NV_lambda_49691dc1243ab5075798e2a631e6cf21_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_49691dc1243ab5075798e2a631e6cf21_@@@Z @ 0x1805CB028 (--$Enumerate@U_GUID@@_NV_lambda_49691dc1243ab5075798e2a631e6cf21_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CSet<_GUID>::Single(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  if ( !v2 || *v2 != 1 )
    return 2147500037LL;
  v4 = &v5;
  SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_49691dc1243ab5075798e2a631e6cf21_>((__int64)v2, (__int64)&v4);
  return 0LL;
}
