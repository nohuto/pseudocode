/*
 * XREFs of ObpTraceFreeMemory
 * Callers:
 *     ObpCleanupObjectRefsByStack
 *     ObpDeregisterObject
 *     ObpDestroyObjectRefsByStack
 *     ObpGetObjectRefInfo
 *     ObpInitStackAndObjectTables
 *     ObpInitStackTrace
 *     ObpObjectRefsByStackAddTrace
 *     ObpProcessPushStackInfoList
 *     ObpSetPoolTags
 *     ObpStackDbFreeRoutine
 *     ObpStartRuntimeStackTrace
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObSetRefTraceInformationEx
 * Callees:
 *     ExFreePoolWithTag
 *     ExpSizeHeapPool
 */

void __fastcall ObpTraceFreeMemory(PVOID P)
{
  __int64 v2; // rdi

  v2 = ExpSizeHeapPool((unsigned __int64)P);
  ExFreePoolWithTag(P, 'tRbO');
  _InterlockedAdd64(&ObpTraceMemoryUsage, -v2);
}
