/*
 * XREFs of ??$_Add@$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z
 * Callers:
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 */

__int64 __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_Add<CPickerController::SHELL_VIEW_CACHE_ENTRY &&>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rcx

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = *a1 + 8 * (3LL * a1[1] - 3);
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != a2 )
      {
        *(_QWORD *)v7 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      v8 = (_QWORD *)(a2 + 8);
      *(_QWORD *)(v7 + 8) = 0LL;
      if ( v7 + 8 != a2 + 8 )
      {
        *(_QWORD *)(v7 + 8) = *v8;
        *v8 = 0LL;
      }
      *(_BYTE *)(v7 + 16) = *(_BYTE *)(a2 + 16);
    }
  }
  return (unsigned int)v4;
}
