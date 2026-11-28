/*
 * XREFs of ?WouldAdditionCreateTower@CTileLayout@@UEAAJ_KIPEA_N@Z @ 0x180597000
 * Callers:
 *     ?WouldAdditionCreateTower@CTileLayout@@W7EAAJ_KIPEA_N@Z @ 0x180161C20 (-WouldAdditionCreateTower@CTileLayout@@W7EAAJ_KIPEA_N@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?WouldAdditionCreateTower@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059C64C (-WouldAdditionCreateTower@CTileLayoutGroup@@QEAA_NPEAVCTileLayoutItem@@AEBUCTileLayoutConstraint.c)
 */

__int64 __fastcall CTileLayout::WouldAdditionCreateTower(CTileLayout *this, __int64 a2, int a3, bool *a4)
{
  int Item; // ebx
  int v7; // eax
  CTileLayoutGroup *v9; // [rsp+20h] [rbp-28h] BYREF
  struct CTileLayoutItem *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v9 = 0LL;
  if ( *((_BYTE *)this + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v7 = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v11, &v9);
    v10 = 0LL;
    Item = v7;
    if ( v7 >= 0 )
    {
      Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)this + 40,
               (__int64)&v12,
               &v10);
      if ( Item >= 0 )
        *a4 = CTileLayoutGroup::WouldAdditionCreateTower(
                v9,
                v10,
                (CTileLayout *)((char *)this + 96),
                (CTileLayout *)((char *)this + 108));
    }
  }
  return (unsigned int)Item;
}
