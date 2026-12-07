/*
 * XREFs of PpmEventTraceProfileChange
 * Callers:
 *     PpmApplyProfile
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PpmEventTraceProfileChange(__int64 a1, __int64 a2)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_CHANGE) )
    {
      UserData.Ptr = a1 + 8;
      *(_QWORD *)&UserData.Size = 1LL;
      v5 = a2 + 8;
      v6 = 1LL;
      EtwWrite(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_CHANGE, 0LL, 2u, &UserData);
    }
  }
}
