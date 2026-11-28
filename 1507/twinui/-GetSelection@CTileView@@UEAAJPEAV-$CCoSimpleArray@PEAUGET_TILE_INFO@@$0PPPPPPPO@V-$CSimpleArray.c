/*
 * XREFs of ?GetSelection@CTileView@@UEAAJPEAV?$CCoSimpleArray@PEAUGET_TILE_INFO@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUGET_TILE_INFO@@@@@@@Z @ 0x1802CE820
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GGET_TILE_INFO@@QEAAPEAXI@Z @ 0x1802CD5EC (--_GGET_TILE_INFO@@QEAAPEAXI@Z.c)
 *     ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560 (-_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileView::GetSelection(__int64 a1, _QWORD *a2)
{
  int Tile; // esi
  unsigned __int64 v4; // rbp
  struct GET_TILE_INFO *v6; // rax
  struct GET_TILE_INFO *v7; // rbx
  __int64 v8; // rdx
  struct GET_TILE_INFO **v9; // rcx
  unsigned __int64 i; // rbx
  LPVOID *v11; // rcx

  Tile = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= *(_QWORD *)(a1 + 392) )
      break;
    v6 = (struct GET_TILE_INFO *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *((_DWORD *)v6 + 8) = 0;
      *((_DWORD *)v6 + 9) = 0;
      *((_DWORD *)v6 + 10) = 0;
      *((_DWORD *)v6 + 11) = 0;
      *((_DWORD *)v6 + 12) = 0;
      *((_DWORD *)v6 + 13) = 0;
      *((_DWORD *)v6 + 14) = 0;
      *((_DWORD *)v6 + 15) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      Tile = CTileView::_GetTile((CTileView *)(a1 - 16), *(_DWORD *)(*(_QWORD *)(a1 + 384) + 8 * v4), v7);
      if ( Tile < 0 )
        goto LABEL_14;
      v8 = a2[1];
      Tile = 0;
      if ( v8 != a2[3]
        || (Tile = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     a2,
                     v8 + 1),
            Tile >= 0) )
      {
        v9 = (struct GET_TILE_INFO **)(*a2 + 8 * a2[1]++);
        if ( v9 )
          *v9 = v7;
      }
      if ( Tile < 0 )
LABEL_14:
        GET_TILE_INFO::`scalar deleting destructor'((LPVOID *)v7);
    }
    else
    {
      Tile = -2147024882;
    }
    ++v4;
  }
  while ( Tile >= 0 );
  if ( Tile < 0 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v11 = *(LPVOID **)(*a2 + 8 * i);
      if ( v11 )
        GET_TILE_INFO::`scalar deleting destructor'(v11);
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)a2);
  }
  return (unsigned int)Tile;
}
