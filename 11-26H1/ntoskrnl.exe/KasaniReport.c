/*
 * XREFs of KasaniReport
 * Callers:
 *     __asan_load1
 *     __asan_load16
 *     __asan_load16_atomic
 *     __asan_load16_volatile
 *     __asan_load1_atomic
 *     __asan_load1_volatile
 *     __asan_load2
 *     __asan_load2_atomic
 *     __asan_load2_volatile
 *     __asan_load4
 *     __asan_load4_atomic
 *     __asan_load4_volatile
 *     __asan_load8
 *     __asan_load8_atomic
 *     __asan_load8_volatile
 *     __asan_loadN
 *     __asan_loadN_atomic
 *     __asan_loadN_volatile
 *     __asan_memcpy
 *     __asan_memset
 *     __asan_report_load1
 *     __asan_report_load16
 *     __asan_report_load2
 *     __asan_report_load4
 *     __asan_report_load8
 *     __asan_report_loadN
 *     __asan_report_store1
 *     __asan_report_store16
 *     __asan_report_store2
 *     __asan_report_store4
 *     __asan_report_store8
 *     __asan_report_storeN
 *     __asan_store1
 *     __asan_store16
 *     __asan_store16_atomic
 *     __asan_store16_volatile
 *     __asan_store1_atomic
 *     __asan_store1_volatile
 *     __asan_store2
 *     __asan_store2_atomic
 *     __asan_store2_volatile
 *     __asan_store4
 *     __asan_store4_atomic
 *     __asan_store4_volatile
 *     __asan_store8
 *     __asan_store8_atomic
 *     __asan_store8_volatile
 *     __asan_storeN
 *     __asan_storeN_atomic
 *     __asan_storeN_volatile
 *     __asan_wrap_memchr
 *     __asan_wrap_memcmp
 *     __asan_wrap_strcat
 *     __asan_wrap_strcmp
 *     __asan_wrap_strcpy
 *     __asan_wrap_strlen
 *     __asan_wrap_strncmp
 *     __asan_wrap_strncpy
 *     __asan_wrap_wcscat
 *     __asan_wrap_wcscpy
 *     __asan_wrap_wcslen
 *     __asan_wrap_wcsncpy
 *     KasanUmaCopyFromUser
 *     KasanUmaCopyFromUserNonTemporal
 *     KasanUmaCopyToUser
 *     KasanUmaCopyToUserNonTemporal
 * Callees:
 *     <none>
 */

void __fastcall __noreturn KasaniReport(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        unsigned __int8 a3,
        ULONG_PTR a4,
        unsigned __int8 a5)
{
  KasaniValidationEnabled = 0;
  KeBugCheckEx(0x1F2u, BugCheckParameter1, BugCheckParameter2, a4, a5 | ((unsigned __int64)a3 << 8));
}
