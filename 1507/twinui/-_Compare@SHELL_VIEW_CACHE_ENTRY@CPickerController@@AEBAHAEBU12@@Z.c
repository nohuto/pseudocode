/*
 * XREFs of ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x180419554
 * Callers:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x18040F4EC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)this )
    return (unsigned int)-(*(_QWORD *)a2 != 0LL);
  if ( !*(_QWORD *)a2 )
    return 1LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**(_QWORD **)this + 56LL))(
    *(_QWORD *)this,
    *(_QWORD *)a2,
    0x10000000LL,
    &v3);
  return v3;
}
