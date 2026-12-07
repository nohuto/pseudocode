/*
 * XREFs of EtwTraceLpacAccessFailure
 * Callers:
 *     SepLogLpacAccessFailure
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     KeQuerySystemTimePrecise
 */

NTSTATUS __fastcall EtwTraceLpacAccessFailure(int a1)
{
  NTSTATUS result; // eax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  int *v4; // [rsp+48h] [rbp-18h]
  __int64 v5; // [rsp+50h] [rbp-10h]
  int v6; // [rsp+70h] [rbp+10h] BYREF

  v6 = a1;
  CurrentTime.QuadPart = 0LL;
  if ( EtwLpacProvRegHandle )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    UserData.Ptr = (ULONGLONG)&CurrentTime;
    *(_QWORD *)&UserData.Size = 8LL;
    v4 = &v6;
    v5 = 4LL;
    return EtwWrite(EtwLpacProvRegHandle, &LpacAccessFailureLog, 0LL, 2u, &UserData);
  }
  return result;
}
