/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C01A94F4
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00252C0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 *v10; // rax
  __int128 *v11; // rbx
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v16; // r8
  int v17; // ecx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v34[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-60h] BYREF
  int v36; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v37; // [rsp+BCh] [rbp-4Ch]
  int v38; // [rsp+C4h] [rbp-44h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 *v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  __int64 v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  __int64 v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  _BYTE v46[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  __int64 *v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  __int64 *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  __int64 *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  __int64 *v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+180h] [rbp+78h]
  int *v59; // [rsp+188h] [rbp+80h]
  __int64 v60; // [rsp+190h] [rbp+88h]
  __int64 *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  __int64 *v63; // [rsp+1A8h] [rbp+A0h]
  __int64 v64; // [rsp+1B0h] [rbp+A8h]
  int *v65; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  _QWORD *v67; // [rsp+1C8h] [rbp+C0h]
  __int64 v68; // [rsp+1D0h] [rbp+C8h]
  __int64 *v69; // [rsp+1D8h] [rbp+D0h]
  __int64 v70; // [rsp+1E0h] [rbp+D8h]
  __int64 *v71; // [rsp+1E8h] [rbp+E0h]
  __int64 v72; // [rsp+1F0h] [rbp+E8h]
  __int64 *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  __int64 *v75; // [rsp+208h] [rbp+100h]
  __int64 v76; // [rsp+210h] [rbp+108h]

  v36 = 0;
  v37 = 0LL;
  v38 = 0;
  if ( a1 && (v8 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v9 = *v8;
    v10 = &v35;
    v11 = &v35;
    v35 = v9;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v10 = &v35;
      v35 = v13;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = (__int128 *)&v36;
    if ( v10 )
      v11 = v10;
  }
  v34[1] = v10;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( result )
    {
      v17 = *a3;
      v26 = *((_QWORD *)a3 + 2);
      v22 = v17;
      v33 = *((_QWORD *)a3 + 1);
      v40 = v11;
      v41 = 16LL;
      v43 = 16LL;
      v20 = *a5;
      v32 = *((_QWORD *)a5 + 1);
      v28 = *((_QWORD *)a5 + 2);
      v21 = *a4;
      v24 = *((_QWORD *)a4 + 1);
      v30 = *((_QWORD *)a4 + 2);
      v23 = *(_DWORD *)(a2 + 7968);
      v34[0] = *(_QWORD *)(a2 + 7976);
      v25 = *(_QWORD *)(a2 + 7984);
      v27 = *(_QWORD *)(a2 + 1904);
      v29 = *(_QWORD *)(a2 + 1912);
      v31 = *(_QWORD *)(a2 + 1920);
      v42 = a2 + 7800;
      v44 = a2 + 8456;
      v45 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v16);
      v48 = 4LL;
      v49 = &v33;
      v47 = &v22;
      v51 = &v26;
      v53 = &v20;
      v55 = &v32;
      v57 = &v28;
      v59 = &v21;
      v61 = &v24;
      v63 = &v30;
      v65 = &v23;
      v67 = v34;
      v69 = &v25;
      v71 = &v27;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 4LL;
      v56 = 8LL;
      v58 = 8LL;
      v60 = 4LL;
      v62 = 8LL;
      v64 = 8LL;
      v66 = 4LL;
      v68 = 8LL;
      v70 = 8LL;
      v72 = 8LL;
      v74 = 8LL;
      v73 = &v29;
      v75 = &v31;
      v76 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C0050AF4,
               v18,
               v19,
               0x15u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
