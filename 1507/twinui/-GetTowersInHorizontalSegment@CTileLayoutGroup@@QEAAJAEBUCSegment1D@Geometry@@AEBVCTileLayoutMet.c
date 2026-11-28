/*
 * XREFs of ?GetTowersInHorizontalSegment@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@AEBVCTileLayoutMetrics@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18059BD74
 * Callers:
 *     _lambda_95897f55df7a198a244ec15d33c38993_::operator() @ 0x180593440 (_lambda_95897f55df7a198a244ec15d33c38993_--operator().c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z @ 0x18059BCD4 (-GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayoutGroup::GetTowersInHorizontalSegment(
        CTileLayoutGroup *this,
        _DWORD *a2,
        const struct CTileLayoutMetrics *a3,
        _QWORD *a4)
{
  int TowerBoundsById; // r10d
  unsigned __int64 i; // rdi
  void *v10; // r8
  __int64 v11; // rdx
  _DWORD *v12; // rdx
  int v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+38h] [rbp-10h]

  TowerBoundsById = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
  {
    if ( TowerBoundsById < 0 )
      break;
    v14 = 0;
    v15 = 0;
    TowerBoundsById = CTileLayoutGroup::GetTowerBoundsById(this, i, 0, a3, (struct Geometry::CRect *)&v14);
    if ( *a2 < v15 && a2[1] > v14 )
    {
      v11 = a4[1];
      TowerBoundsById = 0;
      if ( v11 != a4[3]
        || (TowerBoundsById = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                                (__int64)a4,
                                v11 + 1,
                                v10),
            TowerBoundsById >= 0) )
      {
        v12 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v12 )
          *v12 = i;
      }
    }
  }
  return (unsigned int)TowerBoundsById;
}
