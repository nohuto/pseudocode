/*
 * XREFs of _lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator() @ 0x18059362C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_@@AEBIAEA_N@Z @ 0x18059315C (--$s_EnumAdaptor@V_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z @ 0x1802EDE44 (-GetNearestEdgeToPointDistanceSquared@CRect@Geometry@@QEBAJAEBUCPoint@2@@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 */

char __fastcall lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator()(__int64 a1, int a2)
{
  char v4; // di
  int NearestEdgeToPointDistanceSquared; // eax
  _DWORD *v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = 1;
  **(_DWORD **)a1 = CTileLayout::GetItemData(*(_QWORD *)(a1 + 8));
  if ( **(int **)a1 >= 0 )
  {
    NearestEdgeToPointDistanceSquared = Geometry::CRect::GetNearestEdgeToPointDistanceSquared(
                                          (Geometry::CRect *)v8,
                                          *(const struct tagPOINT **)(a1 + 16));
    if ( !NearestEdgeToPointDistanceSquared )
    {
      **(_BYTE **)(a1 + 24) = 1;
LABEL_6:
      ***(_DWORD ***)(a1 + 32) = a2;
      goto LABEL_7;
    }
    v6 = *(_DWORD **)(a1 + 40);
    if ( NearestEdgeToPointDistanceSquared < *v6 )
    {
      *v6 = NearestEdgeToPointDistanceSquared;
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( **(int **)a1 < 0 || **(_BYTE **)(a1 + 24) )
    return 0;
  return v4;
}
