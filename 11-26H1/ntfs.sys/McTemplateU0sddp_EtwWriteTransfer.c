/*
 * XREFs of McTemplateU0sddp_EtwWriteTransfer
 * Callers:
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0sddp_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-19h] BYREF
  const char *v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h]
  int *v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  char *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  char *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF

  v16 = a4;
  v9 = 20LL;
  v8 = "TxfInitializeVolume";
  v11 = 4LL;
  v10 = &v16;
  v13 = 4LL;
  v12 = &a5;
  v15 = 8LL;
  v14 = &a6;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c25934, 0LL, 5u, &v7);
}
