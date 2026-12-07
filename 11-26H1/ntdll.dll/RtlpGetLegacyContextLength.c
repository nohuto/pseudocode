/*
 * XREFs of RtlpGetLegacyContextLength
 * Callers:
 *     RtlWow64GetCpuAreaInfo
 *     RtlWow64GetCurrentCpuArea
 * Callees:
 *     ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 */

void __fastcall RtlpGetLegacyContextLength(int a1, __int64 a2, unsigned int *a3, struct _XSTATE_CONFIGURATION *a4)
{
  RtlpGetLegacyContextLength2(a1, 0LL, a3, a4);
}
