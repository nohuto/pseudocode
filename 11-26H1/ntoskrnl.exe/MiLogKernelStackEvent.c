/*
 * XREFs of MiLogKernelStackEvent
 * Callers:
 *     MiInPageSingleKernelStack
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogKernelStackEvent(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+48h] [rbp-20h] BYREF

  v4[1] = a1;
  v4[2] = a2;
  v4[0] = 11LL;
  v5[0] = v4;
  v5[1] = 24LL;
  return EtwTraceKernelEvent((unsigned int)v5, 1, 536870913, 633 - (a3 != 0), 290462468);
}
