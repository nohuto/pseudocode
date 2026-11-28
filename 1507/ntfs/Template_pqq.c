/*
 * XREFs of Template_pqq @ 0x1C003421C
 * Callers:
 *     NtfsAddToNewThread @ 0x1C004A6E4 (NtfsAddToNewThread.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pqq(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, char a5, char a6)
{
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  _QWORD UserData[6]; // [rsp+38h] [rbp-38h] BYREF

  UserData[0] = &v7;
  UserData[1] = 8LL;
  v7 = 0LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &WORKITEM_QUEUE_FAILURE, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
