/*
 * XREFs of __tailMerge_OLEAUT32_dll @ 0x180157800
 * Callers:
 *     __imp_load_SysFreeString @ 0x1801577E0 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1801578A0 (__imp_load_SysAllocString.c)
 *     __imp_load_VariantClear @ 0x180157B20 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x180157B40 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x180157B60 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x180157B80 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x180157BC0 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180157BE0 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_LoadTypeLib @ 0x180158080 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x1801580A0 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_SafeArrayCreate @ 0x180158500 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_VariantChangeType @ 0x180158860 (__imp_load_VariantChangeType.c)
 *     __imp_load_LoadRegTypeLib @ 0x180158D10 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x180158D30 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_SysAllocStringByteLen @ 0x180158D50 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_SysStringByteLen @ 0x180158D70 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x180158D90 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x180158F70 (__imp_load_VariantInit.c)
 *     __imp_load_SetErrorInfo @ 0x180158F90 (__imp_load_SetErrorInfo.c)
 *     __imp_load_VariantCopy @ 0x180158FD0 (__imp_load_VariantCopy.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180164740 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180164760 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SafeArrayGetElement @ 0x1801647C0 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SafeArrayGetDim @ 0x1801647E0 (__imp_load_SafeArrayGetDim.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_OLEAUT32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
