/*
 * XREFs of McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer
 * Callers:
 *     TcpSackRetransmitTcbSend
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+50h] [rbp-B0h] BYREF
  va_list v9; // [rsp+60h] [rbp-A0h]
  __int64 v10; // [rsp+68h] [rbp-98h]
  int *v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  int *v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  int *v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  int *v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  va_list v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  va_list v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  va_list v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  va_list v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  va_list v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  va_list v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  va_list v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+158h] [rbp+58h] BYREF
  va_list va; // [rsp+158h] [rbp+58h]
  __int64 v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+168h] [rbp+68h]
  __int64 v37; // [rsp+170h] [rbp+70h]
  __int64 v38; // [rsp+178h] [rbp+78h]
  __int64 v39; // [rsp+180h] [rbp+80h] BYREF
  va_list va1; // [rsp+180h] [rbp+80h]
  __int64 v41; // [rsp+188h] [rbp+88h] BYREF
  va_list va2; // [rsp+188h] [rbp+88h]
  __int64 v43; // [rsp+190h] [rbp+90h] BYREF
  va_list va3; // [rsp+190h] [rbp+90h]
  __int64 v45; // [rsp+198h] [rbp+98h] BYREF
  va_list va4; // [rsp+198h] [rbp+98h]
  __int64 v47; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va5; // [rsp+1A0h] [rbp+A0h]
  __int64 v49; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va6; // [rsp+1A8h] [rbp+A8h]
  va_list va7; // [rsp+1B0h] [rbp+B0h] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v36 = va_arg(va1, _QWORD);
  v37 = va_arg(va1, _QWORD);
  v38 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v39 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v41 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v43 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v45 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v47 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v49 = va_arg(va7, _QWORD);
  v10 = 8LL;
  v7 = 0;
  va_copy(v9, va);
  v6 = 0;
  v11 = &v4;
  v5 = 0;
  v13 = &v5;
  v15 = &v6;
  v17 = &v7;
  va_copy(v19, va1);
  va_copy(v21, va2);
  va_copy(v23, va3);
  va_copy(v25, va4);
  va_copy(v27, va5);
  va_copy(v29, va6);
  va_copy(v31, va7);
  v4 = 0;
  v12 = 4LL;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 8LL;
  v30 = 4LL;
  v32 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_PRR_SEND, a3, 0xDu, &v8);
}
