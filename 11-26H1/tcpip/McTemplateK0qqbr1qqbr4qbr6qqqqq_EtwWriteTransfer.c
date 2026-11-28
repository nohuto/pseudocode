/*
 * XREFs of McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x140035D3C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppLogRouteBlockedEvent @ 0x14009D5A0 (IppLogRouteBlockedEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16)
{
  _BYTE v17[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  int *v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+6Ch] [rbp-94h]
  char *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  char *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  char *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+148h] [rbp+48h] BYREF

  v47 = a4;
  v19 = 4LL;
  v24 = 0;
  v18 = &v47;
  v31 = 0;
  v20 = &a5;
  v22 = a6;
  v23 = a5;
  v25 = &a7;
  v27 = &a8;
  v29 = a9;
  v30 = a8;
  v32 = &a10;
  v34 = a11;
  v35 = a10;
  v37 = &a12;
  v39 = &a13;
  v41 = &a14;
  v43 = &a15;
  v45 = &a16;
  v36 = 0;
  v21 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v33 = 4LL;
  v38 = 4LL;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_ROUTE_BLOCKED,
           &MICROSOFT_TCPIP_PROVIDER,
           0xEu,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
