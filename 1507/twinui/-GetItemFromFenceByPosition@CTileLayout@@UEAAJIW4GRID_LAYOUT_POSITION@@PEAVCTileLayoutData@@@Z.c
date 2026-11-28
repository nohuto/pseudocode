/*
 * XREFs of ?GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180595DF0
 * Callers:
 *     ?GetItemFromFenceByPosition@CTileLayout@@W7EAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180161990 (-GetItemFromFenceByPosition@CTileLayout@@W7EAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetAllItemsInRow@CTileLayout@@UEAAJAEBVCTileLayoutData@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1805950F0 (-GetAllItemsInRow@CTileLayout@@UEAAJAEBVCTileLayoutData@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 *     ?GetFenceBoundsFromTile@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1@Z @ 0x180595430 (-GetFenceBoundsFromTile@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 */

__int64 __fastcall CTileLayout::GetItemFromFenceByPosition(CTileLayout *a1, unsigned int a2, int a3, __int64 a4)
{
  int ItemObjects; // eax
  unsigned __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // esi
  int AllItemsInRow; // eax
  int FenceBoundsFromTile; // eax
  struct CTileLayoutData *v14; // r8
  __int64 v15; // r14
  unsigned int v16; // edx
  int v17; // eax
  unsigned int *v18; // r14
  unsigned int v19; // edx
  int ItemData; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  struct tagPOINT v24; // [rsp+30h] [rbp-69h] BYREF
  __int128 v25; // [rsp+38h] [rbp-61h] BYREF
  __int128 v26; // [rsp+48h] [rbp-51h]
  __int128 v27; // [rsp+58h] [rbp-41h]
  struct CTileLayoutData *v28; // [rsp+68h] [rbp-31h]
  __int128 v29; // [rsp+70h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-11h]
  __int64 v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  struct CTileLayoutItem *v34[2]; // [rsp+A0h] [rbp+7h] BYREF

  ItemObjects = CTileLayout::_GetItemObjects(a1, a2, v34, 0LL, (const struct CTileLayoutData **)&v24);
  v9 = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = ItemObjects;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( ItemObjects >= 0 )
  {
    AllItemsInRow = CTileLayout::GetAllItemsInRow((__int64)a1, *(unsigned int **)&v24, (__int64)&v30);
    v9 = v31;
    v11 = AllItemsInRow;
    v10 = v30;
  }
  v29 = 0uLL;
  if ( v11 >= 0 )
  {
    FenceBoundsFromTile = CTileLayout::GetFenceBoundsFromTile(a1, a2, 0LL, 0LL, &v29);
    v14 = 0LL;
    v11 = FenceBoundsFromTile;
    if ( FenceBoundsFromTile >= 0 )
    {
      if ( a3 )
      {
        if ( v9 )
        {
          v18 = (unsigned int *)(v10 + 4 * v9 - 4);
          do
          {
            v19 = *v18;
            LODWORD(v25) = (_DWORD)v14;
            *((_QWORD *)&v25 + 1) = v14;
            *(_QWORD *)&v26 = v14;
            *((_QWORD *)&v26 + 1) = (unsigned int)v14 | 0x100000000LL;
            *((_QWORD *)&v27 + 1) = *((_QWORD *)&v26 + 1);
            v28 = v14;
            *(_QWORD *)&v27 = -1LL;
            *(_OWORD *)v34 = 0LL;
            ItemData = CTileLayout::GetItemData((__int64)a1, v19, 0, (__int64)&v25, v14, (struct CTileLayoutGroup *)v34);
            v14 = 0LL;
            v11 = ItemData;
            if ( ItemData >= 0 )
            {
              v24.x = LODWORD(v34[0]) + (LODWORD(v34[1]) - LODWORD(v34[0])) / 2;
              v24.y = HIDWORD(v34[0]) + (HIDWORD(v34[1]) - HIDWORD(v34[0])) / 2;
              if ( Geometry::CRect::Contains((Geometry::CRect *)&v29, &v24) )
                goto LABEL_17;
            }
            --v18;
          }
          while ( --v9 );
        }
      }
      else
      {
        v15 = 0LL;
        if ( v9 )
        {
          while ( 1 )
          {
            v16 = *(_DWORD *)(v10 + 4 * v15);
            LODWORD(v25) = (_DWORD)v14;
            *((_QWORD *)&v25 + 1) = v14;
            *(_QWORD *)&v26 = v14;
            *((_QWORD *)&v26 + 1) = (unsigned int)v14 | 0x100000000LL;
            *((_QWORD *)&v27 + 1) = *((_QWORD *)&v26 + 1);
            v28 = v14;
            *(_QWORD *)&v27 = -1LL;
            *(_OWORD *)v34 = 0LL;
            v17 = CTileLayout::GetItemData((__int64)a1, v16, 0, (__int64)&v25, v14, (struct CTileLayoutGroup *)v34);
            v14 = 0LL;
            v11 = v17;
            if ( v17 >= 0 )
            {
              v24.x = LODWORD(v34[0]) + (LODWORD(v34[1]) - LODWORD(v34[0])) / 2;
              v24.y = HIDWORD(v34[0]) + (HIDWORD(v34[1]) - HIDWORD(v34[0])) / 2;
              if ( Geometry::CRect::Contains((Geometry::CRect *)&v29, &v24) )
                break;
            }
            if ( ++v15 >= v9 )
              goto LABEL_18;
          }
LABEL_17:
          v21 = v26;
          *(_OWORD *)a4 = v25;
          v22 = v27;
          *(_OWORD *)(a4 + 16) = v21;
          *(_QWORD *)&v21 = v28;
          *(_OWORD *)(a4 + 32) = v22;
          *(_QWORD *)(a4 + 48) = v21;
        }
      }
    }
  }
LABEL_18:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  return (unsigned int)v11;
}
