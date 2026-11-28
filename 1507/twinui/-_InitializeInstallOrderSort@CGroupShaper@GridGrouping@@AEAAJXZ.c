/*
 * XREFs of ?_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB504
 * Callers:
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 * Callees:
 *     ??_GCGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802B9884 (--_GCGroup@GridGrouping@@QEAAPEAXI@Z.c)
 *     ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54 (-_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_InitializeInstallOrderSort(GridGrouping::CGroupShaper *this)
{
  int InstallOrderGroup; // ebx
  GridGrouping::CGroup *v3; // rbp
  __int64 v4; // rdx
  GridGrouping::CGroup **v5; // rcx
  GridGrouping::CGroup *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  InstallOrderGroup = GridGrouping::CGroupShaper::_GetInstallOrderGroup((struct ILauncherTilePropertyCache **)this, &v7);
  if ( InstallOrderGroup >= 0 )
  {
    v3 = v7;
    v4 = *((_QWORD *)this + 29);
    InstallOrderGroup = 0;
    if ( v4 != *((_QWORD *)this + 31)
      || (InstallOrderGroup = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                (char *)this + 224,
                                v4 + 1),
          InstallOrderGroup >= 0) )
    {
      v5 = (GridGrouping::CGroup **)(*((_QWORD *)this + 28) + 8 * (*((_QWORD *)this + 29))++);
      if ( v5 )
        *v5 = v3;
    }
    if ( InstallOrderGroup >= 0 )
    {
      *((_BYTE *)this + 488) = 1;
      GetLocalTime((LPSYSTEMTIME)((char *)this + 490));
    }
    else if ( v3 )
    {
      GridGrouping::CGroup::`scalar deleting destructor'(v3);
    }
  }
  return (unsigned int)InstallOrderGroup;
}
