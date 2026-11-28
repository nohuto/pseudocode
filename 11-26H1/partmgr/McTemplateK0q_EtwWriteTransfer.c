/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x14000A42C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003B20 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0q_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+88h] [rbp+20h] BYREF

  v6 = a4;
  v5[3] = 4LL;
  v5[2] = &v6;
  return McGenEventWrite_EtwWriteTransfer(a1, &NotificationWorkItemExit, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
