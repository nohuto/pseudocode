/*
 * XREFs of ReportVadValidationError
 * Callers:
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 *     ?ValidateVadInTheOrderedList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?ValidateVadInTheOrderedListByLink@CVirtualAddressAllocator@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ValidateVadAddressRange
 *     ValidateVadInFreeTree
 *     ValidateVadInReservedTree
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_VadAddressValidation__private_IsEnabledDeviceUsageNoInline
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall ReportVadValidationError(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( (unsigned int)Feature_VadAddressValidation__private_IsEnabledDeviceUsageNoInline() )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 87LL, a1, a2, a3);
    WdLogGlobalForLineNumber = 217;
  }
  WdLogSingleEntry3(1LL, a1, a2, a3);
  WdLogGlobalForLineNumber = 116;
  return DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)L"VAD validation failed", a1, a2, a3, 0LL);
}
