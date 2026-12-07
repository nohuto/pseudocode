/*
 * XREFs of EtwTraceThreadWorkItem
 * Callers:
 *     ExpWorkerThread
 *     IopProcessWorkItem
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExIsSafeWorkItem
 */

void __fastcall EtwTraceThreadWorkItem(__int64 (__fastcall *a1)(), __int16 a2)
{
  __int64 (__fastcall *v3)(); // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-20h] BYREF

  v3 = a1;
  if ( a1 != IopProcessWorkItem && !ExIsSafeWorkItem(a1) )
  {
    v4[1] = 8LL;
    v4[0] = &v3;
    EtwTraceKernelEvent((__int64)v4, 1u, 0x48000000u, a2, 0x11601902u);
  }
}
