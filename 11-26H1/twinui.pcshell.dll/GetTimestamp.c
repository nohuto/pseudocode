/*
 * XREFs of GetTimestamp
 * Callers:
 *     ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     _lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()
 * Callees:
 *     <none>
 */

LARGE_INTEGER GetTimestamp()
{
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}
