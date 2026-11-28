/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4c70d7c97cb944141aee279f2bde3d49_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4c70d7c97cb944141aee279f2bde3d49_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E51E0
 * Callers:
 *     ??$Enumerate@IPEAVCGridTower@@V_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@Z @ 0x1802E4D18 (--$Enumerate@IPEAVCGridTower@@V_lambda_b94bd16f54d6033a6bf0ffdbdd247f5f_@@@SimpleHashTableHelper.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?HasTiles@CGridTower@@QEAA_NXZ @ 0x1802EAEB0 (-HasTiles@CGridTower@@QEAA_NXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4c70d7c97cb944141aee279f2bde3d49_>(
        __int64 ***a1,
        int *a2,
        CGridTower **a3)
{
  CGridTower *v3; // rbx
  int v4; // edi
  __int64 *v5; // rsi
  void *v6; // r8
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _DWORD *v9; // r8

  v3 = *a3;
  v4 = *a2;
  v5 = **a1;
  if ( !CGridTower::HasTiles(*a3) && *((int *)v3 + 65) <= 0 )
  {
    v7 = (_QWORD *)*v5;
    v8 = *(_QWORD *)(*v5 + 8);
    if ( v8 != *(_QWORD *)(*v5 + 24)
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                *v5,
                v8 + 1,
                v6) >= 0 )
    {
      v9 = (_DWORD *)(*v7 + 4 * v7[1]++);
      if ( v9 )
        *v9 = v4;
    }
  }
  return 1LL;
}
