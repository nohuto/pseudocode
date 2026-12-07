/*
 * XREFs of EtwpPmcInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall EtwpPmcInterrupt(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v2; // r8
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 360);
  v3 = 0LL;
  v4[1] = 16LL;
  DWORD2(v3) = KeGetCurrentThread()[1].CurrentRunTime;
  *(_QWORD *)&v3 = v2;
  v4[0] = &v3;
  HIDWORD(v3) = a2;
  EtwTraceKernelEvent((__int64)v4, 1u, 0x20000400u, 3887, (v2 < 0x7FFFFFFF0000LL ? 0 : 0x800) | 0x2109202);
}
