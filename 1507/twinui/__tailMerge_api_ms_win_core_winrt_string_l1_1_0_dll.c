/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x18013B270
 * Callers:
 *     __imp_load_WindowsIsStringEmpty @ 0x18013B250 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x18013B430 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x18013B470 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsDeleteString @ 0x18013BBC0 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCreateString @ 0x18013BBE0 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x18013BCA0 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsGetStringLen @ 0x18013BEA0 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsDuplicateString @ 0x18013BEE0 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x18013C090 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x18013C310 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsConcatString @ 0x18013C330 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x18013C350 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsTrimStringStart @ 0x18013C8C0 (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
