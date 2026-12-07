/*
 * XREFs of MiLogPerfMemoryEvent
 * Callers:
 *     MiHandleInsertedDataVad
 *     MiLogMapFileEvent
 *     MiLogMemResetInfo
 *     MiLogSectionObjectEvent
 *     MiLogVirtualRotateEvent
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogPerfMemoryEvent(unsigned __int16 a1, int a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]

  v6 = a3;
  v7 = a4;
  v8 = 0;
  return EtwTraceKernelEvent((unsigned int)&v6, 1, a2, a1, a5 | 0x11000200u);
}
