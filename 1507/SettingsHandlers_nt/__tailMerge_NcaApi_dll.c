/*
 * XREFs of __tailMerge_NcaApi_dll @ 0x18000FCB0
 * Callers:
 *     __imp_load_?NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z @ 0x18000FC90 (__imp_load_-NcaExecuteAndCaptureLogs@@YAKPEAXPEBG@Z.c)
 *     __imp_load_?NcaEngineOpen@@YAKPEAPEAX@Z @ 0x18000FD30 (__imp_load_-NcaEngineOpen@@YAKPEAPEAX@Z.c)
 *     __imp_load_?NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z @ 0x18000FD50 (__imp_load_-NcaNetworkOpen@@YAKPEAXPEBU_GUID@@PEAPEAX@Z.c)
 *     __imp_load_?NcaNetworkClose@@YAKPEAX0@Z @ 0x18000FD70 (__imp_load_-NcaNetworkClose@@YAKPEAX0@Z.c)
 *     __imp_load_?NcaEngineClose@@YAKPEAX@Z @ 0x18000FD90 (__imp_load_-NcaEngineClose@@YAKPEAX@Z.c)
 *     __imp_load_?NcaGetConfig@@YAKPEAXW4NCA_CONFIG_@@0PEAK@Z @ 0x18000FDB0 (__imp_load_-NcaGetConfig@@YAKPEAXW4NCA_CONFIG_@@0PEAK@Z.c)
 *     __imp_load_?NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z @ 0x18000FDD0 (__imp_load_-NcaStatusEventSubscribe@@YAKPEAXP6AX0PEBUNCA_STATUS_EVENT_@@@Z0PEAPEAX@Z.c)
 *     __imp_load_?NcaStatusEventUnsubscribe@@YAKPEAX0@Z @ 0x18000FDF0 (__imp_load_-NcaStatusEventUnsubscribe@@YAKPEAX0@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_NcaApi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_NcaApi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
