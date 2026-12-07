/*
 * XREFs of PpmEventTraceLPIState
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void PpmEventTraceLPIState()
{
  int v0; // [rsp+40h] [rbp-30h] BYREF
  int v1; // [rsp+44h] [rbp-2Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  int *v3; // [rsp+58h] [rbp-18h]
  __int64 v4; // [rsp+60h] [rbp-10h]

  v0 = 0;
  v1 = 0;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_LPI_RUNDOWN) )
    {
      v0 = PpmParkLpiCap;
      v1 = PpmParkLpiEngaged;
      UserData.Ptr = (ULONGLONG)&v0;
      v3 = &v1;
      *(_QWORD *)&UserData.Size = 4LL;
      v4 = 4LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_LPI_RUNDOWN, 0LL, 0, 0LL, 0LL, 2u, &UserData);
    }
  }
}
