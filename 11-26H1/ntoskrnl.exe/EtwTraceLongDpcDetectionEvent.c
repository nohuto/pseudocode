/*
 * XREFs of EtwTraceLongDpcDetectionEvent
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceLongDpcDetectionEvent(int a1, char a2)
{
  int v3; // [rsp+30h] [rbp-28h] BYREF
  char v4; // [rsp+34h] [rbp-24h]
  __int16 v5; // [rsp+35h] [rbp-23h]
  char v6; // [rsp+37h] [rbp-21h]
  _QWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 0;
  v3 = a1;
  v4 = a2;
  v7[0] = &v3;
  v7[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v7, 1, 537133056, 3958, 5245442);
}
