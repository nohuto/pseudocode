/*
 * XREFs of ??1StackEntry@@QEAA@XZ
 * Callers:
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 *     ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
