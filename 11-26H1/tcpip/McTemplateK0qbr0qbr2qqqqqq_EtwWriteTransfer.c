/*
 * XREFs of McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer @ 0x140151028
 * Callers:
 *     IppTraceNeighborChangeNotificationEvent @ 0x1400B3490 (IppTraceNeighborChangeNotificationEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  _BYTE v14[16]; // [rsp+30h] [rbp-B1h] BYREF
  int *v15; // [rsp+40h] [rbp-A1h]
  __int64 v16; // [rsp+48h] [rbp-99h]
  __int64 v17; // [rsp+50h] [rbp-91h]
  int v18; // [rsp+58h] [rbp-89h]
  int v19; // [rsp+5Ch] [rbp-85h]
  int *v20; // [rsp+60h] [rbp-81h]
  __int64 v21; // [rsp+68h] [rbp-79h]
  __int64 v22; // [rsp+70h] [rbp-71h]
  int v23; // [rsp+78h] [rbp-69h]
  int v24; // [rsp+7Ch] [rbp-65h]
  char *v25; // [rsp+80h] [rbp-61h]
  __int64 v26; // [rsp+88h] [rbp-59h]
  char *v27; // [rsp+90h] [rbp-51h]
  __int64 v28; // [rsp+98h] [rbp-49h]
  char *v29; // [rsp+A0h] [rbp-41h]
  __int64 v30; // [rsp+A8h] [rbp-39h]
  char *v31; // [rsp+B0h] [rbp-31h]
  __int64 v32; // [rsp+B8h] [rbp-29h]
  char *v33; // [rsp+C0h] [rbp-21h]
  __int64 v34; // [rsp+C8h] [rbp-19h]
  char *v35; // [rsp+D0h] [rbp-11h]
  __int64 v36; // [rsp+D8h] [rbp-9h]
  int v37; // [rsp+118h] [rbp+37h] BYREF

  v37 = a4;
  v18 = a4;
  v19 = 0;
  v15 = &v37;
  v17 = a5;
  v24 = 0;
  v20 = &a6;
  v22 = a7;
  v23 = a6;
  v25 = &a8;
  v27 = &a9;
  v29 = &a10;
  v31 = &a11;
  v33 = &a12;
  v35 = &a13;
  v16 = 4LL;
  v21 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  v36 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_NEIGHBOR_CHANGE_NOTIFICATION_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
