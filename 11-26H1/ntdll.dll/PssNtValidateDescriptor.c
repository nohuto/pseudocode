/*
 * XREFs of PssNtValidateDescriptor
 * Callers:
 *     PssNtDuplicateSnapshot
 *     PssNtFreeSnapshot
 *     PssNtQuerySnapshot
 *     PssNtWalkSnapshot
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlRaiseException
 */

NTSTATUS PssNtValidateDescriptor(HANDLE SnapshotHandle, PVOID ExceptionAddress)
{
  unsigned int v4; // edi
  EXCEPTION_RECORD ExceptionRecord; // [rsp+50h] [rbp-C8h] BYREF

  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  if ( SnapshotHandle )
  {
    v4 = *(_DWORD *)SnapshotHandle;
    if ( v4 == 1146311504 )
    {
      return 0;
    }
    *(&ExceptionRecord.NumberParameters + 1) = 0;
    memset_thunk_772440563353939046(&ExceptionRecord.ExceptionInformation[4], 0, 0x58uLL);
    ExceptionRecord.ExceptionCode = -1073741816;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = ExceptionAddress;
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)SnapshotHandle;
    ExceptionRecord.ExceptionInformation[1] = 0LL;
    ExceptionRecord.ExceptionInformation[2] = v4;
    ExceptionRecord.ExceptionInformation[3] = 1146311504LL;
    RtlRaiseException(&ExceptionRecord);
  }
  return STATUS_INVALID_HANDLE;
}
