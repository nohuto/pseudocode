/*
 * XREFs of EtwpExecutiveResourceConfigRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpExecutiveResourceConfigRunDown(int *a1, char a2)
{
  bool v2; // cf
  int v3; // r8d
  __int64 v4; // rdx
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = a2 != 0;
  v3 = *a1;
  v4 = *((_QWORD *)a1 + 170);
  v6[0] = EtwpExecutiveResourceReleaseSampleRate;
  v6[1] = EtwpExecutiveResourceContentionSampleRate;
  v6[2] = EtwpExecutiveResourceTimeout;
  v7[0] = v6;
  v7[1] = 12LL;
  return EtwpLogKernelEvent((unsigned int)v7, v4, v3, 1, 3918 - v2, 5249282);
}
