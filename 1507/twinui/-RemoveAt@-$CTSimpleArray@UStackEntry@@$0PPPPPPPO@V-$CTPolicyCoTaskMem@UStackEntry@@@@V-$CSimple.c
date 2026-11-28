/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C
 * Callers:
 *     ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180036270 (-OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEA.c)
 *     _lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator() @ 0x18005A4B8 (_lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_--operator().c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1801BF4B4 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180498938 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180498A80 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180498D3C (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180498FA8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499300 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ??1StackEntry@@QEAA@XZ @ 0x180496B0C (--1StackEntry@@QEAA@XZ.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  StackEntry::~StackEntry((StackEntry *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
