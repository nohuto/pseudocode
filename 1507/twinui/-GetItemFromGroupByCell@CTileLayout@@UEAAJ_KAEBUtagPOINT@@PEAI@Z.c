/*
 * XREFs of ?GetItemFromGroupByCell@CTileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180596090
 * Callers:
 *     ?GetItemFromGroupByCell@CTileLayout@@W7EAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x1801619A0 (-GetItemFromGroupByCell@CTileLayout@@W7EAAJ_KAEBUtagPOINT@@PEAI@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z @ 0x18059BA60 (-GetItemByCell@CTileLayoutGroup@@QEBAJAEBUtagPOINT@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::GetItemFromGroupByCell(
        CTileLayout *this,
        __int64 a2,
        const struct tagPOINT *a3,
        unsigned int *a4)
{
  __int64 result; // rax
  CTileLayoutGroup *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  if ( *((_BYTE *)this + 28) )
    return 2147549183LL;
  result = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v8, &v7);
  if ( (int)result >= 0 )
    return CTileLayoutGroup::GetItemByCell(v7, a3, a4);
  return result;
}
