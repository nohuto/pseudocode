/*
 * XREFs of ?WindowManagementInitiate@Mouse@InputTraceLogging@@SAXK@Z
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Mouse::WindowManagementInitiate(int a1)
{
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  __int64 v4; // [rsp+60h] [rbp-18h]

  if ( (unsigned int)dword_1402ABEE8 > 4 && (qword_1402ABEF8 & 0x40) != 0 && (qword_1402ABF00 & 0x40) == qword_1402ABF00 )
  {
    v1 = a1;
    v3 = &v1;
    v4 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402ABEE8, byte_14028EAE7, 0LL, 0LL, 3u, &v2);
  }
}
