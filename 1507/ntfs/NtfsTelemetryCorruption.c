/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C01A89A0
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C016D1F0 (NtfsCorruptionWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C016D198 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C016E1F8 (NtfsGetCorruptionTarget.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r9d
  int v18; // ebx
  char result; // al
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  int v28; // [rsp+54h] [rbp-B4h] BYREF
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h] BYREF
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  __int64 v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  int *v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  __int64 *v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  int *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  int *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  int *v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]
  __int64 *v52; // [rsp+128h] [rbp+20h]
  __int64 v53; // [rsp+130h] [rbp+28h]
  __int64 *v54; // [rsp+138h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+38h]
  __int64 *v56; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  __int64 *v58; // [rsp+158h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+58h]
  __int64 *v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  int *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  int *v64; // [rsp+188h] [rbp+80h]
  __int64 v65; // [rsp+190h] [rbp+88h]
  __int64 *v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]

  v6 = *a3;
  v32 = a2;
  v24 = a4;
  v25 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v23 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  NtfsGetCorruptionTarget(v6, &v25);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  while ( v16 )
  {
    if ( *(_WORD *)v16 )
    {
      if ( *(_WORD *)v16 == 3 )
      {
        v9 = *(_QWORD *)(v16 + 4);
        v10 = *(_QWORD *)(v16 + 12);
        v11 = *(_QWORD *)(v16 + 20);
        v12 = *(_QWORD *)(v16 + 28);
      }
    }
    else
    {
      v23 = *(_DWORD *)(v16 + 8);
    }
    v17 = v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13;
    if ( v15 < v17 + 4
      || v15 < (unsigned int)v16
             + *(unsigned __int16 *)(v16 + 2)
             + *(unsigned __int16 *)((unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13 + v13 + 2)
             - (_DWORD)v13 )
    {
      v16 = 0LL;
    }
    else
    {
      v16 = v13 + v17;
    }
  }
  v18 = *(unsigned __int8 *)(a1 + 25) | (*(unsigned __int8 *)(a1 + 24) << 16);
  result = NtfsComputeCorruptionDescriptionSignature(v13);
  v26 = a6;
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( result )
    {
      v22 = *a3;
      v29 = *(unsigned __int16 *)(*a3 + 2);
      LODWORD(v31) = *(unsigned __int16 *)(v22 + 24);
      v28 = v25;
      LODWORD(v25) = a5;
      v38 = v32 + 7800;
      v40 = v32 + 8456;
      v42 = &v29;
      v44 = &v31;
      v46 = &v28;
      v48 = &v30;
      v50 = &v24;
      v52 = &v26;
      v54 = &v34;
      v56 = &v36;
      v58 = &v33;
      v60 = &v35;
      v62 = &v23;
      v64 = &v27;
      v66 = &v25;
      v30 = (int)v20;
      v34 = v9;
      v36 = v10;
      v33 = v11;
      v35 = v12;
      v27 = v18;
      v39 = 16LL;
      v41 = 8LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      v49 = 4LL;
      v51 = 4LL;
      v53 = 8LL;
      v55 = 8LL;
      v57 = 8LL;
      v59 = 8LL;
      v61 = 8LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C00519EC,
               v20,
               v21,
               0x11u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
