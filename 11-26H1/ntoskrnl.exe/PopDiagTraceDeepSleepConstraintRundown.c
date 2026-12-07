/*
 * XREFs of PopDiagTraceDeepSleepConstraintRundown
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void PopDiagTraceDeepSleepConstraintRundown()
{
  unsigned __int16 v0; // bx
  KIRQL v1; // al
  unsigned int v2; // r8d
  KIRQL v3; // di
  ULONG UserDataCount; // r9d
  bool v5; // zf
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[14]; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v12[22]; // [rsp+90h] [rbp-70h]

  v9 = 0;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_DEEP_SLEEP_CONSTRAINT_RUNDOWN) )
  {
    v0 = 0;
    v1 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
    v2 = PopDeepSleepDisengageReasonMask;
    v3 = v1;
    v9 = __popcnt((unsigned int)PopDeepSleepDisengageReasonMask);
    UserDataCount = v9 + 1;
    UserData.Ptr = (ULONGLONG)&v9;
    v5 = !_BitScanForward(&v6, PopDeepSleepDisengageReasonMask);
    *(_QWORD *)&UserData.Size = 2LL;
    for ( v10[0] = v6; !v5; v10[v0] = v7 )
    {
      v2 &= v2 - 1;
      v7 = v0;
      v8 = v0++;
      v8 *= 2LL;
      v12[v8] = &v10[v7];
      v5 = !_BitScanForward((unsigned int *)&v7, v2);
      v12[v8 + 1] = 4LL;
    }
    EtwWriteEx(PopDiagHandle, &POP_ETW_DEEP_SLEEP_CONSTRAINT_RUNDOWN, 0LL, 0, 0LL, 0LL, UserDataCount, &UserData);
    KeReleaseSpinLock(&PopDeepSleepDisengageReasonLock, v3);
  }
}
