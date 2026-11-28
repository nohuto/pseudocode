/*
 * XREFs of ?_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C9F98
 * Callers:
 *     ?_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z @ 0x1805C9E0C (-_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z.c)
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C9FC4 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 * Callees:
 *     ??$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@Z @ 0x1805CF024 (--$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::_StopIgnoringTiles(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = a1;
  v3 = *a2;
  if ( *a2 )
  {
    v4 = result;
    return SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_fbc08af567691b817de7fe4a48e49aad_>(v3, &v4);
  }
  return result;
}
