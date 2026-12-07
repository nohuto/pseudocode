/*
 * XREFs of NtWaitForMultipleObjects32
 * Callers:
 *     DifNtWaitForMultipleObjects32Wrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObWaitForMultipleObjects
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 */

NTSTATUS NtWaitForMultipleObjects32(
        ULONG Count,
        LONG Handles[],
        WAIT_TYPE WaitType,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  __int64 v8; // rbx
  LARGE_INTEGER *v9; // rsi
  char PreviousMode; // r14
  __int64 i; // rax
  _QWORD v13[3]; // [rsp+48h] [rbp-350h] BYREF
  _BYTE Destination[256]; // [rsp+60h] [rbp-338h] BYREF
  _QWORD v15[64]; // [rsp+160h] [rbp-238h] BYREF

  v8 = Count;
  v9 = Timeout;
  memset_0(v15, 0, sizeof(v15));
  v13[0] = 0LL;
  if ( (unsigned int)(v8 - 1) > 0x3F )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( (unsigned int)WaitType > WaitAny )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( Timeout )
    {
      v13[0] = RtlReadULong64FromUser((__int64)Timeout);
      v9 = (LARGE_INTEGER *)v13;
      v13[1] = v13;
    }
    RtlCopyFromUser(Destination, Handles, 4 * v8);
    Handles = (LONG *)Destination;
    v13[2] = Destination;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
  {
    v15[i] = Handles[i];
  }
  return ObWaitForMultipleObjects(v8, (__int64)v15, PreviousMode, WaitType, PreviousMode, Alertable, v9);
}
