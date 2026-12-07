/*
 * XREFs of SepAdtInitializeAuditingOptions
 * Callers:
 *     SeRmInitPhase1
 * Callees:
 *     AdtpInitializeAuditingCommon
 *     NtClose
 *     NtSetEvent
 *     SepAdtInitializeBounds
 *     SepAdtInitializeCrashOnFail
 *     SepAdtInitializePrivilegeAuditing
 *     SepAdtOpenEtwReadyEvent
 *     SepAdtOpenRegAndSetupNotification
 */

int __fastcall SepAdtInitializeAuditingOptions(__int64 a1, size_t a2, size_t *a3, const wchar_t *a4)
{
  int result; // eax
  NTSTATUS v5; // ebx
  HANDLE EventHandle; // [rsp+30h] [rbp+8h] BYREF

  EventHandle = 0LL;
  result = AdtpInitializeAuditingCommon(a1, a2, a3, a4);
  if ( result >= 0 )
  {
    result = SepAdtOpenEtwReadyEvent(&EventHandle);
    if ( result >= 0 )
    {
      v5 = NtSetEvent(EventHandle, 0LL);
      NtClose(EventHandle);
      if ( v5 >= 0 )
      {
        result = SepAdtOpenRegAndSetupNotification();
        v5 = result;
        if ( result < 0 )
        {
          return result;
        }
        SepAdtInitializeCrashOnFail();
        SepAdtInitializePrivilegeAuditing();
        SepAdtInitializeBounds();
      }
      return v5;
    }
  }
  return result;
}
