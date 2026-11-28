/*
 * XREFs of ?GetRenderLastTowerFull@CTileLayout@@UEAAJ_KPEA_N@Z @ 0x180596580
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetRenderLastTowerFull(CTileLayout *this, __int64 a2, bool *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  *a3 = 0;
  v6 = a2;
  result = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v6, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_BYTE *)(v5 + 125);
  return result;
}
