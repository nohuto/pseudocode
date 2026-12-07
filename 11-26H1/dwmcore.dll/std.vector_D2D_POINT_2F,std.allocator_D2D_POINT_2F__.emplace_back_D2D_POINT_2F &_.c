/*
 * XREFs of ??$emplace_back@AEAUD2D_POINT_2F@@@?$vector@UD2D_POINT_2F@@V?$allocator@UD2D_POINT_2F@@@std@@@std@@QEAAAEAUD2D_POINT_2F@@AEAU2@@Z
 * Callers:
 *     ?AddLines@CTransformedGeometryHelper@@EEAAXPEBUD2D_POINT_2F@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAUD2D_POINT_2F@@@?$vector@UD2D_POINT_2F@@V?$allocator@UD2D_POINT_2F@@@std@@@std@@AEAAPEAUD2D_POINT_2F@@QEAU2@AEAU2@@Z
 */

char *__fastcall std::vector<D2D_POINT_2F>::emplace_back<D2D_POINT_2F &>(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rdx

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
  {
    return std::vector<D2D_POINT_2F>::_Emplace_reallocate<D2D_POINT_2F &>((void **)a1, (__int64)v3, a2);
  }
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 8;
  return (char *)v4;
}
