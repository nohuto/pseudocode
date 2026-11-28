/*
 * XREFs of ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B3F74
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B0820 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B1E50 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_DS @ 0x1802009EC (WPP_SF_DS.c)
 *     WPP_SF_DSD @ 0x1803B6130 (WPP_SF_DSD.c)
 */

__int64 __fastcall CConflictInterrupt::_GetItemMetadata(
        CConflictInterrupt *this,
        unsigned int a2,
        struct IFileOperationConflictItemsMetadata *a3,
        struct CONFLICT_ITEM_METADATA *a4)
{
  int v5; // ebx
  wchar_t *v6; // rcx
  const wchar_t *v7; // rcx

  v5 = (*(__int64 (__fastcall **)(struct IFileOperationConflictItemsMetadata *, _QWORD, struct CONFLICT_ITEM_METADATA *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         a4);
  if ( v5 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v7 = (const wchar_t *)L"src";
      if ( (a2 & 1) != 0 )
        v7 = L"dest";
      WPP_SF_DSD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 11, WPP_GLOBAL_Control, a2 >> 1, (__int64)v7, v5);
    }
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v6 = (wchar_t *)L"src";
    if ( (a2 & 1) != 0 )
      v6 = L"dest";
    WPP_SF_DS(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
      a2 >> 1,
      v6);
  }
  return (unsigned int)v5;
}
