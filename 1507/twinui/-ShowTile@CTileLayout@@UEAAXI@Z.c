/*
 * XREFs of ?ShowTile@CTileLayout@@UEAAXI@Z @ 0x180596F40
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z @ 0x18059CACC (-_UpdateAdjacentTileTemporaryFencepost@CTileLayoutGroup@@AEAAXI_N@Z.c)
 */

void __fastcall CTileLayout::ShowTile(CTileLayout *this, unsigned int a2)
{
  CTileLayoutGroup *v4; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  CTileLayoutGroup *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7 = 0LL;
  v9 = 0LL;
  if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 40,
              (__int64)&v8,
              &v7) >= 0 )
  {
    v7 = *(_QWORD *)(v7 + 8);
    if ( (int)CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v7, &v9) >= 0 )
    {
      v4 = v9;
      v5 = *((_DWORD *)v9 + 30);
      if ( v5 > 0 )
      {
        v6 = v5 - 1;
        *((_DWORD *)v9 + 30) = v6;
        if ( !v6 )
        {
          *((_DWORD *)v4 + 29) = -1;
          *((_BYTE *)v4 + 72) = 1;
          CTileLayoutGroup::_UpdateAdjacentTileTemporaryFencepost(v4, a2, 1);
        }
      }
      if ( *((_BYTE *)v4 + 72) )
      {
        *((_BYTE *)this + 28) = 1;
        CTileLayout::UpdateLayout(this);
      }
    }
  }
}
