/*
 * XREFs of ?_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB5B8
 * Callers:
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 * Callees:
 *     ??_GCGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802B9884 (--_GCGroup@GridGrouping@@QEAAPEAXI@Z.c)
 *     ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C (-_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_InitializeMFUSort(GridGrouping::CGroupShaper *this)
{
  int MFUGroup; // ebx
  GridGrouping::CGroup *v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  GridGrouping::CGroup **v6; // rcx
  GridGrouping::CGroup *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  MFUGroup = GridGrouping::CGroupShaper::_GetMFUGroup(this, &v8);
  if ( MFUGroup >= 0 )
  {
    v3 = v8;
    v4 = (_QWORD *)((char *)this + 224);
    MFUGroup = 0;
    v5 = v4[1];
    if ( v5 != v4[3]
      || (MFUGroup = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       v4,
                       v5 + 1),
          MFUGroup >= 0) )
    {
      v6 = (GridGrouping::CGroup **)(*v4 + 8 * v4[1]++);
      if ( v6 )
        *v6 = v3;
    }
    if ( MFUGroup < 0 && v3 )
      GridGrouping::CGroup::`scalar deleting destructor'(v3);
  }
  return (unsigned int)MFUGroup;
}
