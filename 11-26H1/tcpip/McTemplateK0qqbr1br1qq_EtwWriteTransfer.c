/*
 * XREFs of McTemplateK0qqbr1br1qq_EtwWriteTransfer @ 0x1401205B0
 * Callers:
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1br1qq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  int *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  int v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+6Ch] [rbp-15h]
  __int64 v18; // [rsp+70h] [rbp-11h]
  int v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+7Ch] [rbp-5h]
  char *v21; // [rsp+80h] [rbp-1h]
  __int64 v22; // [rsp+88h] [rbp+7h]
  char *v23; // [rsp+90h] [rbp+Fh]
  __int64 v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+D8h] [rbp+57h] BYREF

  v25 = a4;
  v12 = 4LL;
  v17 = 0;
  v11 = &v25;
  v16 = a5;
  v13 = &a5;
  v15 = a6;
  v18 = a7;
  v21 = &a8;
  v23 = &a9;
  v19 = a5;
  v20 = 0;
  v14 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_NEIGHBOR_DISCOVERY_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
