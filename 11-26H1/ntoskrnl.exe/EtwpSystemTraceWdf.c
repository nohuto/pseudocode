/*
 * XREFs of EtwpSystemTraceWdf
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwpSystemTraceWdf(__int64 a1, int a2, unsigned int a3, __int16 a4, unsigned __int8 a5)
{
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]

  v5 = a1;
  v6 = a2;
  v7 = 0;
  EtwTraceKernelEvent((__int64)&v5, 1u, a3, a4, a5 | 0x501903);
}
