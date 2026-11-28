/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802AD800
 * Callers:
 *     ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x1802AE7C0 (-GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z.c)
 *     ?Remove@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJAEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x1802B0C20 (-Remove@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802B1420 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1802B4220 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x1802B2BF0 (-_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        _QWORD *a1,
        __int64 a2,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v9; // r15

  v4 = 0LL;
  *a4 = 0LL;
  v5 = 0LL;
  while ( v4 < a1[1] )
  {
    v9 = (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v5 + *a1);
    if ( !(unsigned int)CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3) )
    {
      *a4 = v4;
      return 0LL;
    }
    CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3);
    ++v4;
    v5 += 24LL;
  }
  return 2147647531LL;
}
