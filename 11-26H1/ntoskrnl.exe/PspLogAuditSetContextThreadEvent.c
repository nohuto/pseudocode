/*
 * XREFs of PspLogAuditSetContextThreadEvent
 * Callers:
 *     NtSetContextThread
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

NTSTATUS __fastcall PspLogAuditSetContextThreadEvent(int a1)
{
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  v2.Ptr = (ULONGLONG)&v3;
  *(_QWORD *)&v2.Size = 4LL;
  return EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_SETCONTEXTTHREAD, 0LL, 1u, &v2);
}
