/*
 * XREFs of ?_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180115970
 * Callers:
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 * Callees:
 *     ?_GetVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x1801156E8 (-_GetVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@@Z @ 0x1801167F8 (-_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AE.c)
 *     ??$Enumerate@I_NV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@Z @ 0x18058A2DC (--$Enumerate@I_NV_lambda_40eee471066e05f6d9c83a60f89dde59_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CTileController::_BuildModelRealizationRequestsForAllRealizedTiles(__int64 a1, __int64 a2)
{
  __int64 VisibleSegment; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+30h] [rbp-38h]
  _OWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  char v11; // [rsp+90h] [rbp+28h] BYREF
  char v12; // [rsp+98h] [rbp+30h] BYREF

  v10 = a2;
  v9 = 0;
  VisibleSegment = CTileController::_GetVisibleSegment(a1, (__int64)&v12);
  CTileController::_CalculateRealizationRegionAroundVisibleSegment(a1, &v11, VisibleSegment);
  v4 = *(_QWORD *)(a1 + 192);
  *((_QWORD *)&v6 + 1) = &v9;
  *(_QWORD *)&v7 = &v11;
  *((_QWORD *)&v7 + 1) = &v10;
  *(_QWORD *)&v6 = a1;
  if ( v4 )
  {
    v8[0] = v6;
    v8[1] = v7;
    SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_40eee471066e05f6d9c83a60f89dde59_>(v4, v8);
  }
  return v9;
}
