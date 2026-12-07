/*
 * XREFs of EtwTracePriQDequeueWork
 * Callers:
 *     KeRemovePriQueue
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTracePriQDequeueWork(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  if ( (BYTE12(xmmword_140FC1C10) & 8) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 1296);
    v3 = a2;
    v4 = v2;
    v6[1] = 12LL;
    v6[0] = &v3;
    EtwTraceKernelEvent((__int64)v6, 1u, 0x21000000u, 1361, 0x1601E02u);
  }
}
