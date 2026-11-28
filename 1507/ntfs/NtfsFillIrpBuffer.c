/*
 * XREFs of NtfsFillIrpBuffer @ 0x1C0020304
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0014AC4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C00215A8 (NtfsFillMdl.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  char *v9; // rax

  v5 = a4;
  v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
  if ( v9 )
    return memset(&v9[v5], a5, a3);
  else
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, (unsigned int)v5, a5);
}
