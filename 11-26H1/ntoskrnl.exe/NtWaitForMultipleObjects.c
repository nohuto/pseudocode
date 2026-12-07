/*
 * XREFs of NtWaitForMultipleObjects
 * Callers:
 *     DifNtWaitForMultipleObjectsWrapper
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     ObWaitForMultipleObjects
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 */

NTSTATUS NtWaitForMultipleObjects(
        ULONG Count,
        HANDLE Handles[],
        WAIT_TYPE WaitType,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  __int64 v8; // rbx
  LARGE_INTEGER *v9; // rdi
  char PreviousMode; // si
  _QWORD v12[3]; // [rsp+48h] [rbp-250h] BYREF
  _BYTE Destination[512]; // [rsp+60h] [rbp-238h] BYREF

  v8 = Count;
  v9 = Timeout;
  memset_0(Destination, 0, sizeof(Destination));
  v12[0] = 0LL;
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
      v12[0] = RtlReadULong64FromUser((__int64)Timeout);
      v9 = (LARGE_INTEGER *)v12;
      v12[1] = v12;
    }
    RtlCopyFromUser(Destination, Handles, 8 * v8);
  }
  else
  {
    memmove(Destination, Handles, 8 * v8);
  }
  return ObWaitForMultipleObjects(v8, (__int64)Destination, PreviousMode, WaitType, PreviousMode, Alertable, v9);
}
