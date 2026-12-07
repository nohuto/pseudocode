/*
 * XREFs of ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z
 *     ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoNewMenuCache::SortByExt::Compare(
        StateRepoNewMenuCache::SortByExt *this,
        LPCWCH *a2,
        LPCWCH *a3)
{
  int v3; // ecx

  v3 = CompareStringOrdinal(*a2, -1, *a3, -1, 0);
  if ( v3 == 1 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return v3 == 3;
  }
}
