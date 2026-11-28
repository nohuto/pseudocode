/*
 * XREFs of TcpPortPropertyResetAllObjects @ 0x1C0119998
 * Callers:
 *     TcpStartConfigModule @ 0x1C00A2F90 (TcpStartConfigModule.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C0119DA0 (TcpSetAllPortPropertyParameters.c)
 *     TcpStopConfigModule @ 0x1C011A120 (TcpStopConfigModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

PVOID *TcpPortPropertyResetAllObjects()
{
  __int64 v0; // rax
  PVOID v1; // rcx
  PVOID *result; // rax
  PVOID *v3; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  __int64 *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = (__int64 *)&P;
  P = &P;
  RtlAcquireWriteLock((__int64)&qword_1C01C6D80, &LockHandle);
  P = (PVOID)qword_1C01C7700;
  p_P = &qword_1C01C7700;
  if ( *(__int64 **)(qword_1C01C7700 + 8) != &qword_1C01C7700 )
    __fastfail(3u);
  *(_QWORD *)(qword_1C01C7700 + 8) = &P;
  qword_1C01C7700 = (__int64)&P;
  v0 = qword_1C01C7708;
  if ( p_P != &qword_1C01C7700 || *(__int64 **)qword_1C01C7708 != &qword_1C01C7700 )
    __fastfail(3u);
  *(_QWORD *)qword_1C01C7708 = &P;
  p_P = (__int64 *)v0;
  qword_1C01C7708 = (__int64)&qword_1C01C7700;
  qword_1C01C7700 = (__int64)&qword_1C01C7700;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v1 = P;
    result = &P;
    if ( P == &P )
      break;
    v3 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v3[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v3[1] = &P;
    ExFreePoolWithTag(v1, 0x72506354u);
  }
  return result;
}
