/*
 * XREFs of McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer @ 0x14018F1C4
 * Callers:
 *     IppTraceAddressLifetimes @ 0x14018ED18 (IppTraceAddressLifetimes.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        int a6,
        char a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        char a18)
{
  const char *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  _BYTE v23[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  const char *v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+5Ch] [rbp-A4h]
  int *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  char *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  char *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  char *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  char *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  char *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  char *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  char *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  char *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+168h] [rbp+68h] BYREF

  v56 = a4;
  v25 = 4LL;
  v19 = a5;
  v24 = &v56;
  if ( a5 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a5[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5;
  }
  v27 = v21;
  v28 = 0;
  v29 = &a6;
  v35 = 0;
  v31 = &a7;
  if ( !a5 )
    v19 = "NULL";
  v33 = a8;
  v34 = a6;
  v36 = &a9;
  v38 = &a10;
  v40 = &a11;
  v42 = &a12;
  v44 = &a13;
  v46 = &a14;
  v48 = &a15;
  v50 = &a16;
  v52 = a17;
  v54 = &a18;
  v26 = v19;
  v30 = 4LL;
  v32 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 4LL;
  v53 = 16LL;
  v55 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ADDRESS_LIFETIME_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v23);
}
