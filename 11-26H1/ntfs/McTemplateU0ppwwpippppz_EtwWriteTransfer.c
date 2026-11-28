/*
 * XREFs of McTemplateU0ppwwpippppz_EtwWriteTransfer @ 0x1400543BC
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpippppz_EtwWriteTransfer(__int64 a1, __int64 a2, ...)
{
  const wchar_t *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-D0h] BYREF
  va_list v7; // [rsp+40h] [rbp-C0h]
  __int64 v8; // [rsp+48h] [rbp-B8h]
  va_list v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  _DWORD *v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  _DWORD v14[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  _DWORD v18[2]; // [rsp+98h] [rbp-68h] BYREF
  va_list v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  va_list v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  va_list v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  va_list v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  va_list v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  va_list v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  const wchar_t *v31; // [rsp+100h] [rbp+0h]
  int v32; // [rsp+108h] [rbp+8h]
  int v33; // [rsp+10Ch] [rbp+Ch]
  __int64 v34; // [rsp+140h] [rbp+40h] BYREF
  va_list va; // [rsp+140h] [rbp+40h]
  __int64 v36; // [rsp+148h] [rbp+48h] BYREF
  va_list va1; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  __int64 v40; // [rsp+160h] [rbp+60h]
  __int64 v41; // [rsp+168h] [rbp+68h]
  __int64 v42; // [rsp+170h] [rbp+70h] BYREF
  va_list va2; // [rsp+170h] [rbp+70h]
  __int64 v44; // [rsp+178h] [rbp+78h] BYREF
  va_list va3; // [rsp+178h] [rbp+78h]
  __int64 v46; // [rsp+180h] [rbp+80h] BYREF
  va_list va4; // [rsp+180h] [rbp+80h]
  __int64 v48; // [rsp+188h] [rbp+88h] BYREF
  va_list va5; // [rsp+188h] [rbp+88h]
  __int64 v50; // [rsp+190h] [rbp+90h] BYREF
  va_list va6; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h] BYREF
  va_list va7; // [rsp+198h] [rbp+98h]
  const wchar_t *v54; // [rsp+1A0h] [rbp+A0h]
  va_list va8; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v34 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v36 = va_arg(va2, _QWORD);
  v38 = va_arg(va2, _QWORD);
  v39 = va_arg(va2, _QWORD);
  v40 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v42 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v44 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v46 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v48 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v50 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v52 = va_arg(va8, _QWORD);
  v54 = va_arg(va8, const wchar_t *);
  v2 = v54;
  va_copy(v7, va);
  v8 = 8LL;
  va_copy(v9, va1);
  v11 = v14;
  v13 = v39;
  v10 = 8LL;
  v14[0] = (unsigned __int16)(2 * v38);
  v15 = v18;
  v17 = v41;
  v12 = 2LL;
  v18[0] = (unsigned __int16)(2 * v40);
  va_copy(v19, va2);
  va_copy(v21, va3);
  va_copy(v23, va4);
  va_copy(v25, va5);
  va_copy(v27, va6);
  va_copy(v29, va7);
  v14[1] = 0;
  v16 = 2LL;
  v18[1] = 0;
  v20 = 8LL;
  v22 = 8LL;
  v24 = 8LL;
  v26 = 8LL;
  v28 = 8LL;
  v30 = 8LL;
  if ( v54 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v54[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v32 = v4;
  v33 = 0;
  if ( !v54 )
    v2 = L"NULL";
  v31 = v2;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c1204, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)v6);
}
