/*
 * XREFs of Template_phh @ 0x1C0039AE4
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_phh(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, char a5, char a6)
{
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  _QWORD UserData[6]; // [rsp+38h] [rbp-38h] BYREF

  UserData[0] = &v7;
  v7 = 0LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[1] = 8LL;
  UserData[3] = 2LL;
  UserData[5] = 2LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
