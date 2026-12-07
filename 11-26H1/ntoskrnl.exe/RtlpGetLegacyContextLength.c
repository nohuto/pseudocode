/*
 * XREFs of RtlpGetLegacyContextLength
 * Callers:
 *     PspWow64SetupCpuArea
 *     RtlpWriteExtendedContext
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 */

void __fastcall RtlpGetLegacyContextLength(
        int a1,
        unsigned int *a2,
        unsigned int *a3,
        struct _XSTATE_CONFIGURATION *a4)
{
  RtlpGetLegacyContextLength2(a1, a2, a3, a4);
}
