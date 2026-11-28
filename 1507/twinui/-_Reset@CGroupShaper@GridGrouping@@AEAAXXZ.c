/*
 * XREFs of ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C
 * Callers:
 *     ?SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z @ 0x18012423C (-SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ @ 0x1801248A0 (-Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@AEBIAEAPEAVCGroupItem@GridGrouping@@@Z @ 0x1802B9670 (--$s_EnumAdaptor@V_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@@-$CSimpleHashTable@IPEAVCGroupItem.c)
 *     ??_GCGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802B9884 (--_GCGroup@GridGrouping@@QEAAPEAXI@Z.c)
 */

void __fastcall GridGrouping::CGroupShaper::_Reset(GridGrouping::CGroupShaper *this)
{
  _DWORD *v2; // rdx
  int v3; // eax
  unsigned __int64 i; // rdi
  unsigned int v5; // edi
  GridGrouping::CGroup *v6; // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  GridGrouping::CSubGroupIdGenerator::Reset((GridGrouping::CGroupShaper *)((char *)this + 104));
  v3 = 1;
  if ( *((_QWORD *)this + 19) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 35) )
        break;
      v2 = (_DWORD *)(*((_QWORD *)this + 19) + 16LL * v5);
      if ( *v2 == 1 )
        v3 = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1903b60f5fe3d5e51aa35d725c5cab54_>(
               &v7,
               v2 + 1,
               v2 + 2);
      ++v5;
    }
    while ( v3 );
  }
  for ( i = 0LL; i < *((_QWORD *)this + 29); ++i )
  {
    v6 = *(GridGrouping::CGroup **)(*((_QWORD *)this + 28) + 8 * i);
    if ( v6 )
      GridGrouping::CGroup::`scalar deleting destructor'(v6, (unsigned int)v2);
  }
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 224);
  CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 56);
}
