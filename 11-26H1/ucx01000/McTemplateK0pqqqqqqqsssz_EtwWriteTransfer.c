/*
 * XREFs of McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x14000C3B4
 * Callers:
 *     Etw_UcxControllerRundown @ 0x140004A94 (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerCreate @ 0x140022E4C (Etw_UcxControllerCreate.c)
 *     Etw_UcxControllerDelete @ 0x140022FC4 (Etw_UcxControllerDelete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006BC0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqqqsssz_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const char *v4; // rdx
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ecx
  const char *v10; // rcx
  __int64 v11; // rdx
  int v12; // edx
  const char *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  const wchar_t *v16; // rcx
  int v17; // eax
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-D0h] BYREF
  va_list v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  va_list v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  va_list v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  va_list v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  va_list v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  va_list v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  va_list v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  va_list v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  const char *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+CCh] [rbp-34h]
  const char *v39; // [rsp+D0h] [rbp-30h]
  int v40; // [rsp+D8h] [rbp-28h]
  int v41; // [rsp+DCh] [rbp-24h]
  const char *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  const wchar_t *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  __int64 v48; // [rsp+138h] [rbp+38h] BYREF
  va_list va; // [rsp+138h] [rbp+38h]
  __int64 v50; // [rsp+140h] [rbp+40h] BYREF
  va_list va1; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h] BYREF
  va_list va2; // [rsp+148h] [rbp+48h]
  __int64 v54; // [rsp+150h] [rbp+50h] BYREF
  va_list va3; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h] BYREF
  va_list va4; // [rsp+158h] [rbp+58h]
  __int64 v58; // [rsp+160h] [rbp+60h] BYREF
  va_list va5; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h] BYREF
  va_list va6; // [rsp+168h] [rbp+68h]
  __int64 v62; // [rsp+170h] [rbp+70h] BYREF
  va_list va7; // [rsp+170h] [rbp+70h]
  const char *v64; // [rsp+178h] [rbp+78h]
  const char *v65; // [rsp+180h] [rbp+80h]
  const char *v66; // [rsp+188h] [rbp+88h]
  const wchar_t *v67; // [rsp+190h] [rbp+90h]
  va_list va8; // [rsp+198h] [rbp+98h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v48 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v50 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v52 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v54 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v56 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v58 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v60 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v62 = va_arg(va8, _QWORD);
  v64 = va_arg(va8, const char *);
  v65 = va_arg(va8, const char *);
  v66 = va_arg(va8, const char *);
  v67 = va_arg(va8, const wchar_t *);
  v21 = 8LL;
  va_copy(v20, va);
  v23 = 4LL;
  va_copy(v22, va1);
  v4 = v64;
  va_copy(v24, va2);
  v25 = 4LL;
  va_copy(v26, va3);
  v6 = 5;
  v27 = 4LL;
  va_copy(v28, va4);
  va_copy(v30, va5);
  va_copy(v32, va6);
  va_copy(v34, va7);
  v7 = -1LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  if ( v64 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v64[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v37 = v9;
  v10 = v65;
  if ( !v64 )
    v4 = "NULL";
  v38 = 0;
  v36 = v4;
  if ( v65 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v65[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v40 = v12;
  v41 = 0;
  if ( !v65 )
    v10 = "NULL";
  v39 = v10;
  v13 = v66;
  v14 = v66 == 0LL;
  if ( v66 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v66[v15] );
    v6 = v15 + 1;
    v14 = v66 == 0LL;
  }
  if ( v14 )
    v13 = "NULL";
  v43 = v6;
  v42 = v13;
  v16 = v67;
  v44 = 0;
  if ( v67 )
  {
    do
      ++v7;
    while ( v67[v7] );
    v17 = 2 * v7 + 2;
  }
  else
  {
    v17 = 10;
  }
  v46 = v17;
  v47 = 0;
  if ( !v67 )
    v16 = L"NULL";
  v45 = v16;
  return McGenEventWrite_EtwWriteTransfer((__int64)v16, a2, a3, 0xDu, &v19);
}
