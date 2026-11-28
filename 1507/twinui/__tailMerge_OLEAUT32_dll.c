/*
 * XREFs of __tailMerge_OLEAUT32_dll @ 0x18013C250
 * Callers:
 *     __imp_load_SysFreeString @ 0x18013C230 (__imp_load_SysFreeString.c)
 *     __imp_load_VariantInit @ 0x18013C4C0 (__imp_load_VariantInit.c)
 *     __imp_load_VariantClear @ 0x18013C4E0 (__imp_load_VariantClear.c)
 *     __imp_load_SysAllocString @ 0x18013C520 (__imp_load_SysAllocString.c)
 *     __imp_load_SafeArrayCreateVector @ 0x18013C540 (__imp_load_SafeArrayCreateVector.c)
 *     __imp_load_SafeArrayPutElement @ 0x18013C560 (__imp_load_SafeArrayPutElement.c)
 *     __imp_load_SafeArrayDestroy @ 0x18013C580 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SysAllocStringLen @ 0x18013C7A0 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SysStringLen @ 0x18013C7C0 (__imp_load_SysStringLen.c)
 *     __imp_load_SafeArrayAccessData @ 0x18013C840 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayGetDim @ 0x18013C860 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180146390 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1801463B0 (__imp_load_SystemTimeToVariantTime.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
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
