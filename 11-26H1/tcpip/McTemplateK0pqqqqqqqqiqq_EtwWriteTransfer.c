/*
 * XREFs of McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x14011AC68
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
        REGHANDLE *a1,
        _DWORD a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-A0h]
  __int64 v15; // [rsp+68h] [rbp-98h]
  int *v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  int *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  int *v22; // [rsp+A0h] [rbp-60h]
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
  __int64 v39; // [rsp+180h] [rbp+80h] BYREF
  va_list va; // [rsp+180h] [rbp+80h]
  __int64 v41; // [rsp+188h] [rbp+88h] BYREF
  va_list va1; // [rsp+188h] [rbp+88h]
  __int64 v43; // [rsp+190h] [rbp+90h] BYREF
  va_list va2; // [rsp+190h] [rbp+90h]
  __int64 v45; // [rsp+198h] [rbp+98h] BYREF
  va_list va3; // [rsp+198h] [rbp+98h]
  __int64 v47; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va4; // [rsp+1A0h] [rbp+A0h]
  __int64 v49; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va5; // [rsp+1A8h] [rbp+A8h]
  va_list va6; // [rsp+1B0h] [rbp+B0h] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v39 = va_arg(va1, _QWORD);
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
  v38 = a4;
  v15 = 8LL;
  v12 = 0;
  v14 = &v38;
  v11 = 0;
  v16 = &v9;
  v10 = 0;
  v18 = &v10;
  v20 = &v11;
  v22 = &v12;
  va_copy(v24, va);
  va_copy(v26, va1);
  va_copy(v28, va2);
  va_copy(v30, va3);
  va_copy(v32, va4);
  va_copy(v34, va5);
  va_copy(v36, va6);
  v9 = 0;
  v17 = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 8LL;
  v35 = 4LL;
  v37 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_PRR_SEND, a3, 0xDu, (PEVENT_DATA_DESCRIPTOR)v13);
}
