/*
 * XREFs of LdrpLogIntegrityContinuityTelemetry
 * Callers:
 *     LdrpValidateIntegrityContinuity
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlCaptureContext
 *     RtlReportException
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS __fastcall LdrpLogIntegrityContinuityTelemetry(__int64 a1, int a2, int a3, int a4, char a5)
{
  __int64 v9; // rax
  int v10; // edi
  unsigned __int16 *v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // ecx
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 SystemInformation; // [rsp+58h] [rbp-A8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-A0h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+5D0h] [rbp+4D0h] BYREF
  int *v29; // [rsp+5F0h] [rbp+4F0h]
  __int64 v30; // [rsp+5F8h] [rbp+4F8h]
  __int64 v31; // [rsp+600h] [rbp+500h]
  int v32[2]; // [rsp+608h] [rbp+508h] BYREF
  int *v33; // [rsp+610h] [rbp+510h]
  __int64 v34; // [rsp+618h] [rbp+518h]
  int *v35; // [rsp+620h] [rbp+520h]
  __int64 v36; // [rsp+628h] [rbp+528h]
  int *v37; // [rsp+630h] [rbp+530h]
  __int64 v38; // [rsp+638h] [rbp+538h]
  int *v39; // [rsp+640h] [rbp+540h]
  __int64 v40; // [rsp+648h] [rbp+548h]
  _DWORD *v41; // [rsp+650h] [rbp+550h]
  __int64 v42; // [rsp+658h] [rbp+558h]
  __int64 v43; // [rsp+660h] [rbp+560h]
  _DWORD v44[2]; // [rsp+668h] [rbp+568h] BYREF
  int *v45; // [rsp+670h] [rbp+570h]
  __int64 v46; // [rsp+678h] [rbp+578h]
  int *v47; // [rsp+680h] [rbp+580h]
  __int64 v48; // [rsp+688h] [rbp+588h]
  int *v49; // [rsp+690h] [rbp+590h]
  __int64 v50; // [rsp+698h] [rbp+598h]
  int *v51; // [rsp+6A0h] [rbp+5A0h]
  __int64 v52; // [rsp+6A8h] [rbp+5A8h]
  char *v53; // [rsp+6B0h] [rbp+5B0h]
  __int64 v54; // [rsp+6B8h] [rbp+5B8h]

  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  SystemInformation = 0LL;
  if ( RtlRunOnceExecuteOnce(&LibLoaderTelemetryInitRunOnce, LibLoaderTelemetryInitOnce, 0LL, 0LL) >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( v9 )
    {
      v10 = *(unsigned __int8 *)(v9 + 284);
      v11 = (unsigned __int16 *)(v9 + 72);
    }
    else
    {
      v11 = (unsigned __int16 *)&unk_180174E98;
      v10 = -1;
    }
    LODWORD(SystemInformation) = 8;
    NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL);
    if ( (unsigned int)dword_1801C2948 > 5 && tlgKeywordOn((__int64)&dword_1801C2948, 0x800000000000LL) )
    {
      v13 = *(_QWORD *)(a1 + 56);
      v14 = *(unsigned __int16 *)(v13 + 72);
      v31 = *(_QWORD *)(v13 + 80);
      v32[0] = v14;
      v29 = v32;
      v30 = 2LL;
      v32[1] = 0;
      v17 = *(unsigned __int8 *)(v13 + 284);
      v33 = &v17;
      v18 = *(_DWORD *)(a1 + 32);
      v35 = &v18;
      v19 = *(_DWORD *)(a1 + 36);
      v37 = &v19;
      v39 = &v20;
      v41 = v44;
      v43 = *((_QWORD *)v11 + 1);
      v44[0] = *v11;
      v45 = &v21;
      v47 = &v22;
      v23 = HIDWORD(SystemInformation);
      v49 = &v23;
      v51 = &v24;
      v16 = a5;
      v53 = &v16;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v20 = a3;
      v40 = 4LL;
      v42 = 2LL;
      v44[1] = 0;
      v21 = v10;
      v46 = 4LL;
      v22 = a2;
      v48 = 4LL;
      v50 = 4LL;
      v24 = a4;
      v52 = 4LL;
      v54 = 1LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1801C2948,
        (unsigned __int8 *)dword_1801988BF,
        (__int64)v32,
        v12,
        0xFu,
        &v28);
    }
  }
  RtlCaptureContext(&ContextRecord);
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  ExceptionRecord.ExceptionCode = -1073740791;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionAddress = 0LL;
  ExceptionRecord.NumberParameters = 1;
  ExceptionRecord.ExceptionInformation[0] = 45LL;
  return RtlReportException(&ExceptionRecord, &ContextRecord, 0x1Eu);
}
