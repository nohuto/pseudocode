/*
 * XREFs of __tailMerge_oleaut32_dll
 * Callers:
 *     __imp_load_GetErrorInfo
 *     __imp_load_LoadRegTypeLib
 *     __imp_load_LoadTypeLib
 *     __imp_load_OleCreatePropertyFrame
 *     __imp_load_RegisterTypeLib
 *     __imp_load_SafeArrayAccessData
 *     __imp_load_SafeArrayCreate
 *     __imp_load_SafeArrayCreateVector
 *     __imp_load_SafeArrayDestroy
 *     __imp_load_SafeArrayGetDim
 *     __imp_load_SafeArrayGetElement
 *     __imp_load_SafeArrayPutElement
 *     __imp_load_SafeArrayUnaccessData
 *     __imp_load_SetErrorInfo
 *     __imp_load_SysAllocString
 *     __imp_load_SysAllocStringByteLen
 *     __imp_load_SysAllocStringLen
 *     __imp_load_SysFreeString
 *     __imp_load_SysStringByteLen
 *     __imp_load_SysStringLen
 *     __imp_load_SystemTimeToVariantTime
 *     __imp_load_VarBoolFromStr
 *     __imp_load_VariantChangeType
 *     __imp_load_VariantClear
 *     __imp_load_VariantCopy
 *     __imp_load_VariantInit
 *     __imp_load_VariantTimeToSystemTime
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_oleaut32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
