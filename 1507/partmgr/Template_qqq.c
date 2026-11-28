/*
 * XREFs of Template_qqq @ 0x1C0007CAC
 * Callers:
 *     PmEtwControlComplete @ 0x1C0016414 (PmEtwControlComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqq(__int64 a1, __int64 a2, const GUID *a3, int a4, char a5, char a6)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+98h] [rbp+28h] BYREF

  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_PartitionHandle, &ControlComplete, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
