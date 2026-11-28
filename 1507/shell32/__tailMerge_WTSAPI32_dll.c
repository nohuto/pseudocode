/*
 * XREFs of __tailMerge_WTSAPI32_dll @ 0x18015D980
 * Callers:
 *     __imp_load_WTSUnRegisterSessionNotification @ 0x18015D960 (__imp_load_WTSUnRegisterSessionNotification.c)
 *     __imp_load_WTSRegisterSessionNotification @ 0x18015DA00 (__imp_load_WTSRegisterSessionNotification.c)
 *     __imp_load_WTSQuerySessionInformationW @ 0x180165100 (__imp_load_WTSQuerySessionInformationW.c)
 *     __imp_load_WTSFreeMemory @ 0x180165120 (__imp_load_WTSFreeMemory.c)
 *     __imp_load_WTSEnumerateSessionsW @ 0x180165140 (__imp_load_WTSEnumerateSessionsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WTSAPI32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WTSAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
