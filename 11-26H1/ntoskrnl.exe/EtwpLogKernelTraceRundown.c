/*
 * XREFs of EtwpLogKernelTraceRundown
 * Callers:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckLoggerAccessAndDoRundown
 * Callees:
 *     EtwpKernelTraceRundown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 */

__int64 __fastcall EtwpLogKernelTraceRundown(
        __int64 a1,
        int a2,
        __int128 *a3,
        unsigned __int8 a4,
        unsigned int **a5,
        unsigned int a6)
{
  EtwpLogGroupMask(a1, a2, a3, 32);
  EtwpKernelTraceRundown((__int64)a3, a1, a2, a4, a5, a6);
  return EtwpLogAlwaysPresentRundown(a1, a2);
}
