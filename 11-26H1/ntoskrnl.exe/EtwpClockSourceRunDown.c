/*
 * XREFs of EtwpClockSourceRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     KeGetDynamicTickDisableReason
 */

void __fastcall EtwpClockSourceRunDown(int *a1, char a2)
{
  unsigned __int8 DynamicTickDisableReason; // al
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+38h] [rbp-48h]
  _DWORD v8[8]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = 0;
    memset(v8, 0, 29);
    guard_dispatch_icall_no_overrides((__int64)v8);
    v6 = *(_QWORD *)&v8[1];
    DynamicTickDisableReason = KeGetDynamicTickDisableReason();
    v4 = *a1;
    v5 = *((_QWORD *)a1 + 170);
    v7 = DynamicTickDisableReason;
    v9[0] = &v6;
    v9[1] = 12LL;
    EtwpLogKernelEvent((unsigned int)v9, v5, v4, 1, 3930, 5249026);
  }
}
