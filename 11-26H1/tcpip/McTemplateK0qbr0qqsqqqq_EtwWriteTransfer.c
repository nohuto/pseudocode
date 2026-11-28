/*
 * XREFs of McTemplateK0qbr0qqsqqqq_EtwWriteTransfer @ 0x14018EE24
 * Callers:
 *     IppTraceAddressChangeNotificationEvent @ 0x14008693C (IppTraceAddressChangeNotificationEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qqsqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        const char *a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v17; // [rsp+40h] [rbp-89h]
  __int64 v18; // [rsp+48h] [rbp-81h]
  __int64 v19; // [rsp+50h] [rbp-79h]
  int v20; // [rsp+58h] [rbp-71h]
  int v21; // [rsp+5Ch] [rbp-6Dh]
  char *v22; // [rsp+60h] [rbp-69h]
  __int64 v23; // [rsp+68h] [rbp-61h]
  char *v24; // [rsp+70h] [rbp-59h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  const char *v26; // [rsp+80h] [rbp-49h]
  int v27; // [rsp+88h] [rbp-41h]
  int v28; // [rsp+8Ch] [rbp-3Dh]
  char *v29; // [rsp+90h] [rbp-39h]
  __int64 v30; // [rsp+98h] [rbp-31h]
  char *v31; // [rsp+A0h] [rbp-29h]
  __int64 v32; // [rsp+A8h] [rbp-21h]
  char *v33; // [rsp+B0h] [rbp-19h]
  __int64 v34; // [rsp+B8h] [rbp-11h]
  char *v35; // [rsp+C0h] [rbp-9h]
  __int64 v36; // [rsp+C8h] [rbp-1h]
  int v37; // [rsp+108h] [rbp+3Fh] BYREF

  v37 = a4;
  v12 = a8;
  v17 = &v37;
  v19 = a5;
  v22 = &a6;
  v24 = &a7;
  v18 = 4LL;
  v20 = a4;
  v21 = 0;
  v23 = 4LL;
  v25 = 4LL;
  if ( a8 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a8[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v27 = v14;
  v28 = 0;
  v30 = 4LL;
  v29 = &a9;
  if ( !a8 )
    v12 = "NULL";
  v32 = 4LL;
  v26 = v12;
  v31 = &a10;
  v34 = 4LL;
  v33 = &a11;
  v36 = 4LL;
  v35 = &a12;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_ADDRESS_CHANGE_NOTIFICATION_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
