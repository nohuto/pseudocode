/*
 * XREFs of NtfsTelemetryUsnEnableRangesFailed @ 0x1C01A981C
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00252C0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnEnableRangesFailed(__int64 a1, _QWORD *a2, int *a3, int *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  __int128 *v9; // rax
  __int128 *v10; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v15; // r8
  int v16; // ecx
  __int64 v17; // rcx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v29; // [rsp+80h] [rbp-88h] BYREF
  int v30; // [rsp+90h] [rbp-78h] BYREF
  __int64 v31; // [rsp+94h] [rbp-74h]
  int v32; // [rsp+9Ch] [rbp-6Ch]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  _QWORD *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  _QWORD *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  _BYTE v40[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  __int64 *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  int *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  _QWORD *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  __int64 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  __int64 *v53; // [rsp+168h] [rbp+60h]
  __int64 v54; // [rsp+170h] [rbp+68h]
  __int64 *v55; // [rsp+178h] [rbp+70h]
  __int64 v56; // [rsp+180h] [rbp+78h]
  __int64 *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]

  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  if ( a1 && (v7 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v8 = *v7;
    v9 = &v29;
    v10 = &v29;
    v29 = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v9 = &v29;
      v29 = v12;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = (__int128 *)&v30;
    if ( v9 )
      v10 = v9;
  }
  v28[1] = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( result )
    {
      v16 = *a3;
      v24 = *((_QWORD *)a3 + 2);
      v21 = *a4;
      v28[0] = *((_QWORD *)a4 + 1);
      v22 = *((_QWORD *)a4 + 2);
      v27 = a2[238];
      v23 = a2[239];
      v25 = a2[240];
      v20 = v16;
      v17 = *((_QWORD *)a3 + 1);
      v36 = a2 + 975;
      v26 = v17;
      v38 = a2 + 1057;
      v34 = v10;
      v35 = 16LL;
      v37 = 16LL;
      v39 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v15);
      v42 = 4LL;
      v43 = &v26;
      v41 = &v20;
      v45 = &v24;
      v47 = &v21;
      v49 = v28;
      v51 = &v22;
      v53 = &v27;
      v55 = &v23;
      v57 = &v25;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 4LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 8LL;
      v56 = 8LL;
      v58 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C0050C6D,
               v18,
               v19,
               0xFu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
