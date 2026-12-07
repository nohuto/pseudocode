/*
 * XREFs of EtwTraceRetpolineExit
 * Callers:
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_import_r10_log_event
 * Callees:
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceRetpolineExit(__int64 a1)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1;
  v2[0] = &v3;
  v2[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v2, 1, -1610612734, 3950, 5245442);
}
