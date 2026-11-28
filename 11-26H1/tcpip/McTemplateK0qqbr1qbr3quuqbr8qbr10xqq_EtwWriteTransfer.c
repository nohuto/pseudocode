/*
 * XREFs of McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer @ 0x14018C508
 * Callers:
 *     IppLogPbrFailure @ 0x140139B74 (IppLogPbrFailure.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        char a16,
        char a17,
        char a18)
{
  _BYTE v19[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  int *v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+6Ch] [rbp-94h]
  int *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+8Ch] [rbp-74h]
  char *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  char *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  int *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  char *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  char *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  char *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+168h] [rbp+68h] BYREF

  v54 = a4;
  v21 = 4LL;
  v26 = 0;
  v20 = &v54;
  v31 = 0;
  v22 = &a5;
  v24 = a6;
  v25 = a5;
  v27 = &a7;
  v29 = a8;
  v30 = a7;
  v32 = &a9;
  v34 = &a10;
  v36 = &a11;
  v38 = &a12;
  v40 = a13;
  v41 = a12;
  v43 = &a14;
  v45 = a15;
  v46 = a14;
  v48 = &a16;
  v50 = &a17;
  v52 = &a18;
  v42 = 0;
  v47 = 0;
  v23 = 4LL;
  v28 = 4LL;
  v33 = 4LL;
  v35 = 1LL;
  v37 = 1LL;
  v39 = 4LL;
  v44 = 4LL;
  v49 = 8LL;
  v51 = 4LL;
  v53 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_PBR_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
