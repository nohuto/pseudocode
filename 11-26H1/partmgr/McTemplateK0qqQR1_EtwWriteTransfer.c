/*
 * XREFs of McTemplateK0qqQR1_EtwWriteTransfer @ 0x14000ECD0
 * Callers:
 *     ?PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140025F7C (-PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003B20 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqQR1_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  int *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]
  int v15; // [rsp+A8h] [rbp+28h] BYREF

  v15 = a4;
  v8 = &v15;
  v9 = 4LL;
  v10 = &a5;
  v12 = a6;
  v13 = 4 * a5;
  v11 = 4LL;
  v14 = 0;
  return McGenEventWrite_EtwWriteTransfer(0LL, &PartitionHidden, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
