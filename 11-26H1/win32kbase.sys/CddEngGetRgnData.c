/*
 * XREFs of CddEngGetRgnData
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 */

__int64 __fastcall CddEngGetRgnData(REGION_CORE *a1, unsigned int a2, __int64 a3)
{
  REGION_CORE *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  return GrepGetRegionData<0,RGNCOREOBJ>(&v4, a2, a3);
}
