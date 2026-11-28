/*
 * XREFs of ??$_Add@$$QEAVGridRow@@@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ$$QEAVGridRow@@PEA_K@Z @ 0x1800A6D14
 * Callers:
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800A4108 (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 */

__int64 __fastcall CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_Add<GridRow &&>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rax

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0;
  if ( v6 != a1[3]
    || (v7 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
               (__int64)a1,
               v6 + 1,
               0LL),
        v7 >= 0) )
  {
    ++a1[1];
    v8 = 56LL * a1[1] + *a1 - 56LL;
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)a2;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(a2 + 48);
    }
    if ( a3 )
      *a3 = a1[1] - 1LL;
  }
  return (unsigned int)v7;
}
