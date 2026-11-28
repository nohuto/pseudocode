/*
 * XREFs of McTemplateK0jqzr1xqzr4p_EtwWriteTransfer @ 0x1400446B8
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x140214470 (TxfIsolatedOpenOfLockedFile.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xqzr4p_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  __int64 v10; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v12; // [rsp+50h] [rbp-59h]
  __int64 v13; // [rsp+58h] [rbp-51h]
  int *v14; // [rsp+60h] [rbp-49h]
  __int64 v15; // [rsp+68h] [rbp-41h]
  __int64 v16; // [rsp+70h] [rbp-39h]
  int v17; // [rsp+78h] [rbp-31h]
  int v18; // [rsp+7Ch] [rbp-2Dh]
  char *v19; // [rsp+80h] [rbp-29h]
  __int64 v20; // [rsp+88h] [rbp-21h]
  int *v21; // [rsp+90h] [rbp-19h]
  __int64 v22; // [rsp+98h] [rbp-11h]
  __int64 v23; // [rsp+A0h] [rbp-9h]
  int v24; // [rsp+A8h] [rbp-1h]
  int v25; // [rsp+ACh] [rbp+3h]
  __int64 *v26; // [rsp+B0h] [rbp+7h]
  __int64 v27; // [rsp+B8h] [rbp+Fh]

  v12 = a4;
  v10 = 0LL;
  v14 = &a5;
  v16 = a6;
  v18 = 0;
  v17 = 2 * a5;
  v19 = &a7;
  v21 = &a8;
  v23 = a9;
  v25 = 0;
  v24 = 2 * a8;
  v13 = 16LL;
  v26 = &v10;
  v15 = 4LL;
  v20 = 8LL;
  v22 = 4LL;
  v27 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &TXF_ISOLATED_OPEN,
           a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
