/*
 * XREFs of McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer @ 0x1401114C4
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pzqqqpxxxqqqqq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-D0h] BYREF
  va_list v9; // [rsp+40h] [rbp-C0h]
  __int64 v10; // [rsp+48h] [rbp-B8h]
  const wchar_t *v11; // [rsp+50h] [rbp-B0h]
  int v12; // [rsp+58h] [rbp-A8h]
  int v13; // [rsp+5Ch] [rbp-A4h]
  va_list v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  va_list v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  va_list v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  va_list v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  va_list v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  va_list v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  va_list v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  va_list v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  va_list v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  va_list v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  va_list v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  va_list v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  __int64 v38; // [rsp+158h] [rbp+58h] BYREF
  va_list va; // [rsp+158h] [rbp+58h]
  const wchar_t *v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h] BYREF
  va_list va1; // [rsp+168h] [rbp+68h]
  __int64 v43; // [rsp+170h] [rbp+70h] BYREF
  va_list va2; // [rsp+170h] [rbp+70h]
  __int64 v45; // [rsp+178h] [rbp+78h] BYREF
  va_list va3; // [rsp+178h] [rbp+78h]
  __int64 v47; // [rsp+180h] [rbp+80h] BYREF
  va_list va4; // [rsp+180h] [rbp+80h]
  __int64 v49; // [rsp+188h] [rbp+88h] BYREF
  va_list va5; // [rsp+188h] [rbp+88h]
  __int64 v51; // [rsp+190h] [rbp+90h] BYREF
  va_list va6; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h] BYREF
  va_list va7; // [rsp+198h] [rbp+98h]
  __int64 v55; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va8; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va9; // [rsp+1A8h] [rbp+A8h]
  __int64 v59; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va10; // [rsp+1B0h] [rbp+B0h]
  __int64 v61; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va11; // [rsp+1B8h] [rbp+B8h]
  va_list va12; // [rsp+1C0h] [rbp+C0h] BYREF

  va_start(va12, a3);
  va_start(va11, a3);
  va_start(va10, a3);
  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v38 = va_arg(va1, _QWORD);
  v40 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v43 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v45 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v47 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v49 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v51 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v53 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v55 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v57 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v59 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v61 = va_arg(va12, _QWORD);
  v10 = 8LL;
  v4 = v40;
  va_copy(v9, va);
  if ( v40 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v40[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  v15 = 4LL;
  va_copy(v14, va1);
  if ( !v40 )
    v4 = L"NULL";
  v11 = v4;
  va_copy(v16, va2);
  v17 = 4LL;
  va_copy(v18, va3);
  v19 = 4LL;
  va_copy(v20, va4);
  v21 = 8LL;
  va_copy(v22, va5);
  va_copy(v24, va6);
  va_copy(v26, va7);
  va_copy(v28, va8);
  va_copy(v30, va9);
  va_copy(v32, va10);
  va_copy(v34, va11);
  va_copy(v36, va12);
  v23 = 8LL;
  v25 = 8LL;
  v27 = 8LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_SEND_POSTED_V2, a3, 0xFu, (PEVENT_DATA_DESCRIPTOR)v8);
}
