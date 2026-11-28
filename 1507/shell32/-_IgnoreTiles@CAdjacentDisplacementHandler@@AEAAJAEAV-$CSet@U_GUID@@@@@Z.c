/*
 * XREFs of ?_IgnoreTiles@CAdjacentDisplacementHandler@@AEAAJAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C9F54
 * Callers:
 *     ?_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z @ 0x1805C9E0C (-_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z.c)
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C9FC4 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 * Callees:
 *     ??$Enumerate@U_GUID@@_NV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@Z @ 0x1805C91EC (--$Enumerate@U_GUID@@_NV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::_IgnoreTiles(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  v4[1] = a1;
  v3 = *a2;
  v5 = 0;
  v4[0] = &v5;
  if ( v3 )
  {
    SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_3f6e365cac44bf9de007971bd0b849a3_>(v3, (__int64)v4);
    return v5;
  }
  return result;
}
