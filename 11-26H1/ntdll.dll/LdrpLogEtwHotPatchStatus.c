/*
 * XREFs of LdrpLogEtwHotPatchStatus
 * Callers:
 *     LdrHotPatchNotify
 *     LdrpApplyPatchImage
 *     LdrpFastpthReloadedDll
 *     LdrpInitializeProcess
 *     LdrpLoadPatchImage
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlLogMessageInEventLogger
 *     RtlRunOnceExecuteOnce
 *     RtlStringCbPrintfW
 */

void __fastcall LdrpLogEtwHotPatchStatus(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3, signed int a4, int a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  int v11; // r14d
  int v12; // r15d
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rcx
  int v15; // eax
  unsigned __int16 *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h]
  signed int v19; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  signed int v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v28; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  _DWORD *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  _DWORD v39[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  _DWORD v43[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  __int64 v46; // [rsp+130h] [rbp+30h]
  _DWORD v47[2]; // [rsp+138h] [rbp+38h] BYREF
  signed int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  unsigned __int16 **v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  __int64 *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  wchar_t v54[256]; // [rsp+170h] [rbp+70h] BYREF

  v24 = a3;
  v25[1] = L"Not found";
  v25[0] = 1310738LL;
  v28 = v54;
  RtlRunOnceExecuteOnce(&LibLoaderTelemetryInitRunOnce, LibLoaderTelemetryInitOnce, 0LL, 0LL);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 48);
    v11 = *(_DWORD *)(a2 + 288);
    v12 = *(_DWORD *)(a2 + 128);
    v13 = (unsigned __int16 *)(a2 + 88);
  }
  else
  {
    v10 = 0LL;
    v13 = (unsigned __int16 *)v25;
    v11 = 0;
    v12 = 0;
  }
  if ( (unsigned int)dword_1801C2948 > 5
    && (qword_1801C2958 & 0x400000000001LL) != 0
    && (qword_1801C2960 & 0x400000000001LL) == qword_1801C2960 )
  {
    v26 = v10;
    v31 = 8LL;
    v30 = &v26;
    v14 = (unsigned __int16 *)v25;
    if ( v13 )
    {
      v14 = v13;
    }
    v21 = v11;
    v33 = 4LL;
    v32 = &v21;
    v22 = v12;
    v34 = &v22;
    v36 = v39;
    v38 = *((_QWORD *)a1 + 1);
    v39[0] = *a1;
    v40 = v43;
    v42 = *((_QWORD *)v14 + 1);
    v15 = *v14;
    v16 = (unsigned __int16 *)v25;
    v43[0] = v15;
    v35 = 4LL;
    v37 = 2LL;
    if ( v24 )
    {
      v16 = v24;
    }
    v39[1] = 0;
    v41 = 2LL;
    v44 = v47;
    v43[1] = 0;
    v46 = *((_QWORD *)v16 + 1);
    v47[0] = *v16;
    v48 = &v23;
    v50 = &v24;
    v27 = 2164260864LL;
    v52 = &v27;
    v45 = 2LL;
    v47[1] = 0;
    v23 = a4;
    v49 = 4LL;
    LODWORD(v24) = a5;
    v51 = 4LL;
    v53 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_1801C2948,
      (unsigned __int8 *)dword_18019875A,
      v8,
      v9,
      0xEu,
      &v29);
  }
  if ( a4 < 0 )
  {
    v19 = a4;
    LODWORD(v18) = v12;
    LODWORD(v17) = v11;
    RtlStringCbPrintfW(
      v54,
      0x200uLL,
      L"Hotpatching failed. BaseAddress: 0x%p, BaseCheckSum: 0x%x, BaseTimeDateStamp 0x%x, ProcessName: %wZ, PID: 0x%I64x,"
       " NtStatus: 0x%x, LoggingLocation: 0x%x",
      v10,
      v17,
      v18,
      a1,
      NtCurrentTeb()->ClientId.UniqueProcess,
      v19,
      a5);
    RtlLogMessageInEventLogger(1, (__int64)&v28, a4, (__int64)L"Hotpatch-Loader", 1u);
  }
}
