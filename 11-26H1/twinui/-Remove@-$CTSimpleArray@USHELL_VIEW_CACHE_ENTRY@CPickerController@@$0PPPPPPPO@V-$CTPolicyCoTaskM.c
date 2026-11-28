/*
 * XREFs of ?Remove@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJAEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x1802B0C20
 * Callers:
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1802AFF60 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801D87F0 (--1ThreadSafeData@BadgeWindowController@@QEAA@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802AD800 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::Remove(
        _QWORD *a1,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  result = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
             a1,
             (__int64)a2,
             a2,
             &v6);
  if ( (int)result >= 0 )
  {
    v4 = v6;
    if ( v6 < a1[1] )
    {
      BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)(*a1 + 24 * v6));
      v5 = a1[1];
      if ( v4 != v5 - 1 )
        memmove_0((void *)(*a1 + 24 * v4), (const void *)(*a1 + 24 * v4 + 24), 24 * (v5 - v4) - 24);
      --a1[1];
      return 0LL;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
