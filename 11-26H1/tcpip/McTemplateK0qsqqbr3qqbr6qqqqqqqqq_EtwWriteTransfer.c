/*
 * XREFs of McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer @ 0x1400604E4
 * Callers:
 *     IppFillUnicastRouteData @ 0x14005F790 (IppFillUnicastRouteData.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        int a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20)
{
  const char *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  _BYTE v25[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  const char *v28; // [rsp+50h] [rbp-B0h]
  int v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+5Ch] [rbp-A4h]
  char *v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  char *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  int *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp-48h]
  int v44; // [rsp+BCh] [rbp-44h]
  char *v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  char *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  char *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  char *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  char *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  char *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  char *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  char *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  char *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  int v63; // [rsp+188h] [rbp+88h] BYREF

  v63 = a4;
  v27 = 4LL;
  v21 = a5;
  v26 = &v63;
  if ( a5 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( a5[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5;
  }
  v29 = v23;
  v30 = 0;
  v31 = &a6;
  v37 = 0;
  v33 = &a7;
  if ( !a5 )
    v21 = "NULL";
  v35 = a8;
  v36 = a7;
  v38 = &a9;
  v40 = &a10;
  v42 = a11;
  v43 = a10;
  v45 = &a12;
  v47 = &a13;
  v49 = &a14;
  v51 = &a15;
  v53 = &a16;
  v55 = &a17;
  v57 = &a18;
  v59 = &a19;
  v61 = &a20;
  v28 = v21;
  v44 = 0;
  v32 = 4LL;
  v34 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  v46 = 4LL;
  v48 = 4LL;
  v50 = 4LL;
  v52 = 4LL;
  v54 = 4LL;
  v56 = 4LL;
  v58 = 4LL;
  v60 = 4LL;
  v62 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ROUTE_LIFETIME,
           &MICROSOFT_TCPIP_PROVIDER,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)v25);
}
