/*
 * XREFs of ?GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180598860
 * Callers:
 *     ?GetItemData@CPagedFileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180161F00 (-GetItemData@CPagedFileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUC.c)
 *     ?GetItemData@CPagedFileLayout@@WBA@EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180161F10 (-GetItemData@CPagedFileLayout@@WBA@EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEA.c)
 *     ?ForEachItem@CPagedFileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x1805983B0 (-ForEachItem@CPagedFileLayout@@UEAAX_KP6A_NI_J@Z1@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_GetLayoutData@CPagedFileLayout@@AEAAXW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x18059962C (-_GetLayoutData@CPagedFileLayout@@AEAAXW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAU.c)
 */

__int64 __fastcall CPagedFileLayout::GetItemData(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v8; // edi
  int Item; // ebp
  _DWORD *v11; // r8
  __int64 v12; // rcx
  int *v13; // rax
  _DWORD *v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v8 = 0;
  v15 = 0LL;
  Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           a1 + 48,
           (__int64)&v16,
           &v15);
  if ( Item >= 0 )
  {
    v11 = v15;
    if ( a4 )
    {
      *(_DWORD *)a4 = *v15;
      *(_QWORD *)(a4 + 8) = *((_QWORD *)v11 + 1);
      v12 = *((_QWORD *)v11 + 2);
      *(_QWORD *)(a4 + 16) = v12;
      if ( v11[7] == 1 )
      {
        v13 = *(int **)(a1 + 72);
        if ( v13 )
          v8 = *v13;
        *(_QWORD *)(a4 + 16) = v12 + v8;
      }
      *(_DWORD *)(a4 + 24) = v11[6];
      *(_DWORD *)(a4 + 28) = v11[7];
    }
    CPagedFileLayout::_GetLayoutData(a1, a3, v11, a5, a6);
  }
  return (unsigned int)Item;
}
