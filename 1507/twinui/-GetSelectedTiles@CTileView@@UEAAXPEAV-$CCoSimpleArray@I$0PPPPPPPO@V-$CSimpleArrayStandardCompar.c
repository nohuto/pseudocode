/*
 * XREFs of ?GetSelectedTiles@CTileView@@UEAAXPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18011AB70
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?GetSelectedTiles@CTileView@@WBI@EAAXPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801539D0 (-GetSelectedTiles@CTileView@@WBI@EAAXPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

void __fastcall CTileView::GetSelectedTiles(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rdi
  __int64 v5; // rdx
  int v6; // ebp
  _DWORD *v7; // rdx

  for ( i = 0LL; i < *(_QWORD *)(a1 + 400); ++i )
  {
    v5 = a2[1];
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 392) + 8 * i);
    if ( v5 != a2[3]
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                a2,
                v5 + 1) >= 0 )
    {
      v7 = (_DWORD *)(*a2 + 4 * a2[1]++);
      if ( v7 )
        *v7 = v6;
    }
  }
}
