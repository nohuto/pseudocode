/*
 * XREFs of McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x140052E0C
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sssdpjpjd_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        __int64 a10,
        char a11)
{
  __int64 v11; // rax
  int v13; // edx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  const char *v18; // rcx
  bool v19; // zf
  _BYTE v21[16]; // [rsp+30h] [rbp-91h] BYREF
  const char *v22; // [rsp+40h] [rbp-81h]
  int v23; // [rsp+48h] [rbp-79h]
  int v24; // [rsp+4Ch] [rbp-75h]
  const char *v25; // [rsp+50h] [rbp-71h]
  int v26; // [rsp+58h] [rbp-69h]
  int v27; // [rsp+5Ch] [rbp-65h]
  const char *v28; // [rsp+60h] [rbp-61h]
  int v29; // [rsp+68h] [rbp-59h]
  int v30; // [rsp+6Ch] [rbp-55h]
  char *v31; // [rsp+70h] [rbp-51h]
  __int64 v32; // [rsp+78h] [rbp-49h]
  char *v33; // [rsp+80h] [rbp-41h]
  __int64 v34; // [rsp+88h] [rbp-39h]
  __int64 v35; // [rsp+90h] [rbp-31h]
  __int64 v36; // [rsp+98h] [rbp-29h]
  char *v37; // [rsp+A0h] [rbp-21h]
  __int64 v38; // [rsp+A8h] [rbp-19h]
  __int64 v39; // [rsp+B0h] [rbp-11h]
  __int64 v40; // [rsp+B8h] [rbp-9h]
  char *v41; // [rsp+C0h] [rbp-1h]
  __int64 v42; // [rsp+C8h] [rbp+7h]

  v11 = -1LL;
  v13 = 5;
  if ( a3 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a3[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v23 = v15;
  v24 = 0;
  if ( !a3 )
    a3 = "NULL";
  v22 = a3;
  if ( a4 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a4[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5;
  }
  v26 = v17;
  v18 = a5;
  if ( !a4 )
    a4 = "NULL";
  v27 = 0;
  v25 = a4;
  v19 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v11;
    while ( a5[v11] );
    v13 = v11 + 1;
    v19 = a5 == 0LL;
  }
  if ( v19 )
    v18 = "NULL";
  v29 = v13;
  v28 = v18;
  v31 = &a6;
  v30 = 0;
  v33 = &a7;
  v35 = a8;
  v32 = 4LL;
  v37 = &a9;
  v39 = a10;
  v41 = &a11;
  v34 = 8LL;
  v36 = 16LL;
  v38 = 8LL;
  v40 = 16LL;
  v42 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v21);
}
