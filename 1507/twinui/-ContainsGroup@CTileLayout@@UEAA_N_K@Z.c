/*
 * XREFs of ?ContainsGroup@CTileLayout@@UEAA_N_K@Z @ 0x180594960
 * Callers:
 *     ?ContainsGroup@CTileLayout@@W7EAA_N_K@Z @ 0x180161730 (-ContainsGroup@CTileLayout@@W7EAA_N_K@Z.c)
 *     ?MoveGroup@CTileLayout@@UEAAJ_K0@Z @ 0x180596AF0 (-MoveGroup@CTileLayout@@UEAAJ_K0@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 */

bool __fastcall CTileLayout::ContainsGroup(CTileLayout *this, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return (int)CTileLayoutContainer<CTileLayoutGroup>::Get((char *)this + 64, &v3, &v4) >= 0;
}
