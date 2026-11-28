/*
 * XREFs of ?_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB3D4
 * Callers:
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ??_GCGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802B9884 (--_GCGroup@GridGrouping@@QEAAPEAXI@Z.c)
 *     ?_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA9BC (-_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BABAC (-_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_InitializeCategorySort(GridGrouping::CGroupShaper *this)
{
  GridGrouping::CGroup *v1; // rsi
  int CategoryModernGroup; // eax
  GridGrouping::CGroup *v4; // r14
  int CategoryDesktopGroup; // ebx
  __int64 v6; // rdx
  GridGrouping::CGroup **v7; // rdx
  __int64 v8; // rdx
  GridGrouping::CGroup **v9; // rdx
  struct GridGrouping::CGroup *v11; // [rsp+48h] [rbp+10h] BYREF
  GridGrouping::CGroup *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  v1 = 0LL;
  v11 = 0LL;
  CategoryModernGroup = GridGrouping::CGroupShaper::_GetCategoryModernGroup(this, &v12);
  v4 = v12;
  CategoryDesktopGroup = CategoryModernGroup;
  if ( CategoryModernGroup >= 0 )
  {
    CategoryDesktopGroup = GridGrouping::CGroupShaper::_GetCategoryDesktopGroup(this, &v11);
    if ( CategoryDesktopGroup < 0 )
      goto LABEL_14;
    CategoryDesktopGroup = 0;
    v6 = *((_QWORD *)this + 29);
    if ( v6 != *((_QWORD *)this + 31)
      || (CategoryDesktopGroup = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                   (char *)this + 224,
                                   v6 + 1),
          CategoryDesktopGroup >= 0) )
    {
      v7 = (GridGrouping::CGroup **)(*((_QWORD *)this + 28) + 8 * (*((_QWORD *)this + 29))++);
      if ( v7 )
        *v7 = v4;
    }
    if ( CategoryDesktopGroup < 0 )
    {
LABEL_14:
      v1 = v11;
    }
    else
    {
      v8 = *((_QWORD *)this + 29);
      CategoryDesktopGroup = 0;
      v1 = v11;
      if ( v8 != *((_QWORD *)this + 31)
        || (CategoryDesktopGroup = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                     (char *)this + 224,
                                     v8 + 1),
            CategoryDesktopGroup >= 0) )
      {
        v9 = (GridGrouping::CGroup **)(*((_QWORD *)this + 28) + 8 * (*((_QWORD *)this + 29))++);
        if ( v9 )
          *v9 = v1;
      }
      if ( CategoryDesktopGroup >= 0 )
      {
        *((_BYTE *)this + 488) = 0;
        GetLocalTime((LPSYSTEMTIME)((char *)this + 490));
        return (unsigned int)CategoryDesktopGroup;
      }
    }
  }
  if ( v4 )
    GridGrouping::CGroup::`scalar deleting destructor'(v4);
  if ( v1 )
    GridGrouping::CGroup::`scalar deleting destructor'(v1);
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 224);
  return (unsigned int)CategoryDesktopGroup;
}
