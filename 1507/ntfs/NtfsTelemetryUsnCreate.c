/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1C01A90E0
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00252C0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnCreate(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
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
  __int64 v16; // rcx
  __int64 v17; // rcx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v28; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+90h] [rbp-78h] BYREF
  __int64 v30; // [rsp+94h] [rbp-74h]
  int v31; // [rsp+9Ch] [rbp-6Ch]
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  _QWORD *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  _QWORD *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  _BYTE v39[16]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  __int64 *v42; // [rsp+118h] [rbp+10h]
  __int64 v43; // [rsp+120h] [rbp+18h]
  __int64 *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  _QWORD *v46; // [rsp+138h] [rbp+30h]
  __int64 v47; // [rsp+140h] [rbp+38h]
  __int64 *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  __int64 *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  __int64 *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int64 *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]

  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  if ( a1 && (v7 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v8 = *v7;
    v9 = &v28;
    v10 = &v28;
    v28 = v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      v9 = &v28;
      v28 = v12;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = (__int128 *)&v29;
    if ( v9 )
      v10 = v9;
  }
  v27[1] = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( result )
    {
      v16 = *a3;
      v23 = a3[2];
      v27[0] = *a4;
      v25 = a4[1];
      v20 = a2[238];
      v22 = a2[239];
      v24 = a2[240];
      v21 = v16;
      v17 = a3[1];
      v35 = a2 + 975;
      v26 = v17;
      v37 = a2 + 1057;
      v33 = v10;
      v34 = 16LL;
      v36 = 16LL;
      v38 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v15);
      v41 = 8LL;
      v42 = &v26;
      v40 = &v21;
      v44 = &v23;
      v46 = v27;
      v48 = &v25;
      v50 = &v20;
      v52 = &v22;
      v54 = &v24;
      v43 = 8LL;
      v45 = 8LL;
      v47 = 8LL;
      v49 = 8LL;
      v51 = 8LL;
      v53 = 8LL;
      v55 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C0050EF8,
               v18,
               v19,
               0xEu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
