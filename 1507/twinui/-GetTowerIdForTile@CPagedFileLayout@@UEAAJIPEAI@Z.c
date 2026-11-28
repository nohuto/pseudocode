/*
 * XREFs of ?GetTowerIdForTile@CPagedFileLayout@@UEAAJIPEAI@Z @ 0x180598D20
 * Callers:
 *     ?GetTowerIdForTile@CPagedFileLayout@@W7EAAJIPEAI@Z @ 0x180162110 (-GetTowerIdForTile@CPagedFileLayout@@W7EAAJIPEAI@Z.c)
 *     ?GetTowerIdForTile@CPagedFileLayout@@WBA@EAAJIPEAI@Z @ 0x180162120 (-GetTowerIdForTile@CPagedFileLayout@@WBA@EAAJIPEAI@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CPagedFileLayout::GetTowerIdForTile(CPagedFileLayout *this, int a2, unsigned int *a3)
{
  int Item; // r9d
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0;
  v9 = 0LL;
  Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 48,
           (__int64)&v10,
           &v9);
  if ( Item >= 0 )
  {
    v6 = v9;
    v7 = *(_QWORD *)(v9 + 16) / (unsigned __int64)*((unsigned int *)this + 26);
    *a3 = v7;
    if ( *(_DWORD *)(v6 + 28) == 1 )
      *a3 = *((_DWORD *)this + 28) + v7;
  }
  return (unsigned int)Item;
}
