/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x180157680
 * Callers:
 *     __imp_load_WindowsIsStringEmpty @ 0x180157660 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1801577C0 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x180157880 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateStringReference @ 0x180158040 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsCreateString @ 0x180158480 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsDuplicateString @ 0x1801584A0 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsDeleteString @ 0x1801584C0 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsGetStringLen @ 0x1801584E0 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x180164800 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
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
