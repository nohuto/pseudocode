/*
 * XREFs of McTemplateU0ppwwpiwdddddd_EtwWriteTransfer @ 0x14003897C
 * Callers:
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpiwdddddd_EtwWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-D0h] BYREF
  va_list v4; // [rsp+40h] [rbp-C0h]
  __int64 v5; // [rsp+48h] [rbp-B8h]
  va_list v6; // [rsp+50h] [rbp-B0h]
  __int64 v7; // [rsp+58h] [rbp-A8h]
  _DWORD *v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  __int64 v10; // [rsp+70h] [rbp-90h]
  _DWORD v11[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  _DWORD v15[2]; // [rsp+98h] [rbp-68h] BYREF
  va_list v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  va_list v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  _DWORD *v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  _DWORD v23[2]; // [rsp+D8h] [rbp-28h] BYREF
  va_list v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  va_list v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  va_list v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  va_list v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  va_list v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  va_list v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  __int64 v36; // [rsp+170h] [rbp+70h] BYREF
  va_list va; // [rsp+170h] [rbp+70h]
  __int64 v38; // [rsp+178h] [rbp+78h] BYREF
  va_list va1; // [rsp+178h] [rbp+78h]
  __int64 v40; // [rsp+180h] [rbp+80h]
  __int64 v41; // [rsp+188h] [rbp+88h]
  __int64 v42; // [rsp+190h] [rbp+90h]
  __int64 v43; // [rsp+198h] [rbp+98h]
  __int64 v44; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va2; // [rsp+1A0h] [rbp+A0h]
  __int64 v46; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va3; // [rsp+1A8h] [rbp+A8h]
  __int64 v48; // [rsp+1B0h] [rbp+B0h]
  __int64 v49; // [rsp+1B8h] [rbp+B8h]
  __int64 v50; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va4; // [rsp+1C0h] [rbp+C0h]
  __int64 v52; // [rsp+1C8h] [rbp+C8h] BYREF
  va_list va5; // [rsp+1C8h] [rbp+C8h]
  __int64 v54; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va6; // [rsp+1D0h] [rbp+D0h]
  __int64 v56; // [rsp+1D8h] [rbp+D8h] BYREF
  va_list va7; // [rsp+1D8h] [rbp+D8h]
  __int64 v58; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va8; // [rsp+1E0h] [rbp+E0h]
  va_list va9; // [rsp+1E8h] [rbp+E8h] BYREF

  va_start(va9, a2);
  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v36 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  v40 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, _QWORD);
  v42 = va_arg(va2, _QWORD);
  v43 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v44 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v46 = va_arg(va4, _QWORD);
  v48 = va_arg(va4, _QWORD);
  v49 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v50 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v52 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v54 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v56 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v58 = va_arg(va9, _QWORD);
  v5 = 8LL;
  v7 = 8LL;
  va_copy(v4, va);
  v9 = 2LL;
  va_copy(v6, va1);
  v11[1] = 0;
  v8 = v11;
  v10 = v41;
  v13 = 2LL;
  v11[0] = (unsigned __int16)(2 * v40);
  v12 = v15;
  v14 = v43;
  v15[1] = 0;
  v15[0] = (unsigned __int16)(2 * v42);
  va_copy(v16, va2);
  va_copy(v18, va3);
  v20 = v23;
  v22 = v49;
  v17 = 8LL;
  v23[0] = (unsigned __int16)(2 * v48);
  va_copy(v24, va4);
  va_copy(v26, va5);
  va_copy(v28, va6);
  va_copy(v30, va7);
  va_copy(v32, va8);
  va_copy(v34, va9);
  v19 = 8LL;
  v21 = 2LL;
  v23[1] = 0;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &create_c26452, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)v3);
}
