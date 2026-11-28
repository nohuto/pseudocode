/*
 * XREFs of _lambda_7de920f68864d2575a21823f9fa79c3f_::operator() @ 0x1802B3B44
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_86dc6fb6519956d5611ee47058a4b681_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_86dc6fb6519956d5611ee47058a4b681_@@AEBIAEA_N@Z @ 0x1802B3AD0 (--$s_EnumAdaptor@V_lambda_86dc6fb6519956d5611ee47058a4b681_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 */

bool __fastcall lambda_7de920f68864d2575a21823f9fa79c3f_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  GridGrouping::CGroupShaper *v5; // rcx
  void *v6; // r8
  __int64 v7; // rax
  int Item; // eax
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  unsigned int v18; // [rsp+80h] [rbp+20h] BYREF

  v2 = *a1;
  LODWORD(v14) = 0;
  *((_QWORD *)&v14 + 1) = 0LL;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 0x100000000LL;
  *(_QWORD *)&v16 = -1LL;
  *((_QWORD *)&v16 + 1) = 0x100000000LL;
  v17 = 0LL;
  v5 = *(GridGrouping::CGroupShaper **)(v2 + 104);
  if ( *((_BYTE *)v5 + 48) )
  {
    LOBYTE(v18) = 0;
    if ( (int)GridGrouping::CGroupShaper::CheckItemChanged(v5, a2, (bool *)&v18) >= 0 && (_BYTE)v18 )
    {
      LODWORD(v14) = a2;
      *((_QWORD *)&v14 + 1) = 7LL;
      goto LABEL_8;
    }
    v7 = *a1;
    v18 = a2;
    Item = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             *(_QWORD *)(v7 + 104) + 56LL,
             &v18,
             &v14);
  }
  else
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 80) + 56LL))(
             *(_QWORD *)(v2 + 80),
             a2,
             &v14);
  }
  *(_DWORD *)a1[1] = Item;
LABEL_8:
  if ( *(int *)a1[1] >= 0 )
  {
    v9 = (_QWORD *)a1[2];
    v10 = 0;
    v11 = v9[1];
    if ( v11 != v9[3]
      || (v10 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                  a1[2],
                  v11 + 1,
                  v6),
          v10 >= 0) )
    {
      ++v9[1];
      v12 = 56LL * v9[1] + *v9 - 56LL;
      if ( v12 )
      {
        *(_OWORD *)v12 = v14;
        *(_OWORD *)(v12 + 16) = v15;
        *(_OWORD *)(v12 + 32) = v16;
        *(_QWORD *)(v12 + 48) = v17;
      }
    }
    *(_DWORD *)a1[1] = v10;
  }
  return *(_DWORD *)a1[1] >= 0;
}
