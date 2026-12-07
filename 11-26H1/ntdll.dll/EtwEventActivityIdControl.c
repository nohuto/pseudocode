/*
 * XREFs of EtwEventActivityIdControl
 * Callers:
 *     EtwEventWriteStartScenario
 * Callees:
 *     NtTraceControl
 *     RtlNtStatusToDosError
 *     RtlSetLastWin32Error
 */

ULONG EtwEventActivityIdControl(ULONG ControlCode, LPGUID ActivityId)
{
  ULONG v2; // ebx
  NTSTATUS v3; // eax
  LONG v4; // eax
  ULONG v6; // ecx
  ULONG v7; // ecx
  ULONG v8; // ecx
  _GUID v9; // xmm1
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  ReturnLength = 0;
  if ( ActivityId )
  {
    if ( ControlCode == 2 )
    {
      NtCurrentTeb()->ActivityId = *ActivityId;
      return 0;
    }
    v6 = ControlCode - 1;
    if ( !v6 )
    {
      v2 = 0;
      *ActivityId = NtCurrentTeb()->ActivityId;
      return v2;
    }
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        v2 = 0;
        v9 = NtCurrentTeb()->ActivityId;
        NtCurrentTeb()->ActivityId = *ActivityId;
        *ActivityId = v9;
        return v2;
      }
      if ( v8 != 1 )
      {
        v3 = STATUS_INVALID_PARAMETER;
        goto LABEL_8;
      }
      *ActivityId = NtCurrentTeb()->ActivityId;
      ActivityId = &NtCurrentTeb()->ActivityId;
    }
    v3 = NtTraceControl(EtwActivityIdCreate, 0LL, 0, ActivityId, 0x10u, &ReturnLength);
    if ( !v3 )
    {
      return 0;
    }
LABEL_8:
    v4 = RtlNtStatusToDosError(v3);
    v2 = v4;
    if ( v4 )
    {
      RtlSetLastWin32Error(v4);
    }
    return v2;
  }
  return 87;
}
