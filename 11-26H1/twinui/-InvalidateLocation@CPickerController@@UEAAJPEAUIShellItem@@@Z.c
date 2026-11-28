/*
 * XREFs of ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1802AFF60
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801D87F0 (--1ThreadSafeData@BadgeWindowController@@QEAA@XZ.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802ADB24 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?Remove@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJAEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x1802B0C20 (-Remove@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::InvalidateLocation(CPickerController *this, struct IShellItem *a2)
{
  char *v2; // rbx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v3; // rax
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 832;
  v3 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v5,
         a2,
         0LL);
  CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::Remove(
    v2,
    v3);
  BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v5);
  return 0LL;
}
