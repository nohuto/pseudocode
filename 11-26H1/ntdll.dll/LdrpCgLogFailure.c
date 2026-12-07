/*
 * XREFs of LdrpCgLogFailure
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     LdrpFindLoadedDllByAddress
 *     LdrpGetPdbSignature
 *     memset$thunk$772440563353939046
 *     RtlCaptureStackBackTrace
 *     RtlRunOnceExecuteOnce
 */

char __fastcall LdrpCgLogFailure(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // r14
  __int64 v3; // rdi
  const ULONG *v4; // r15
  const ULONG *v5; // r12
  const ULONG *v6; // r13
  int LoadedDllByAddress; // eax
  unsigned __int64 v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // r10
  int v11; // r10d
  unsigned __int16 *v12; // rax
  int v13; // ecx
  unsigned __int16 *v14; // rax
  int v15; // ecx
  unsigned __int16 *v16; // rax
  int v17; // ecx
  unsigned __int16 *v18; // rax
  int v19; // ecx
  int v20; // r10d
  __int64 v21; // r9
  __int64 v22; // r8
  ULONG BackTraceHash; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v25; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v27; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v29; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  void *ImageBaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+58h] [rbp-A8h] BYREF
  void *v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  const char *v35; // [rsp+78h] [rbp-88h] BYREF
  const char *v36; // [rsp+80h] [rbp-80h]
  const char *v37; // [rsp+88h] [rbp-78h]
  const ULONG *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  __int128 v42; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v43; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v44; // [rsp+D8h] [rbp-28h] BYREF
  PVOID BackTrace; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+110h] [rbp+10h] BYREF
  void **v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  __int16 *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  __int64 *v53; // [rsp+150h] [rbp+50h]
  int v54; // [rsp+158h] [rbp+58h]
  int v55; // [rsp+15Ch] [rbp+5Ch]
  _DWORD *v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+168h] [rbp+68h]
  __int64 v58; // [rsp+170h] [rbp+70h]
  _DWORD v59[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]
  __int64 v62; // [rsp+190h] [rbp+90h]
  _DWORD v63[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v64; // [rsp+1A0h] [rbp+A0h]
  __int64 v65; // [rsp+1A8h] [rbp+A8h]
  __int64 v66; // [rsp+1B0h] [rbp+B0h]
  _DWORD v67[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v68; // [rsp+1C0h] [rbp+C0h]
  __int64 v69; // [rsp+1C8h] [rbp+C8h]
  __int64 v70; // [rsp+1D0h] [rbp+D0h]
  _DWORD v71[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 *v72; // [rsp+1E0h] [rbp+E0h]
  __int64 v73; // [rsp+1E8h] [rbp+E8h]
  __int64 *v74; // [rsp+1F0h] [rbp+F0h]
  __int64 v75; // [rsp+1F8h] [rbp+F8h]
  void **p_ImageBaseAddress; // [rsp+200h] [rbp+100h]
  __int64 v77; // [rsp+208h] [rbp+108h]
  char v78[16]; // [rsp+210h] [rbp+110h] BYREF
  char v79[16]; // [rsp+220h] [rbp+120h] BYREF
  char v80[16]; // [rsp+230h] [rbp+130h] BYREF
  char v81[16]; // [rsp+240h] [rbp+140h] BYREF
  __int16 *v82; // [rsp+250h] [rbp+150h]
  __int64 v83; // [rsp+258h] [rbp+158h]
  _OWORD *v84; // [rsp+260h] [rbp+160h]
  int v85; // [rsp+268h] [rbp+168h]
  int v86; // [rsp+26Ch] [rbp+16Ch]
  __int16 *v87; // [rsp+270h] [rbp+170h]
  __int64 v88; // [rsp+278h] [rbp+178h]
  __int128 *v89; // [rsp+280h] [rbp+180h]
  int v90; // [rsp+288h] [rbp+188h]
  int v91; // [rsp+28Ch] [rbp+18Ch]
  __int16 *v92; // [rsp+290h] [rbp+190h]
  __int64 v93; // [rsp+298h] [rbp+198h]
  __int128 *v94; // [rsp+2A0h] [rbp+1A0h]
  int v95; // [rsp+2A8h] [rbp+1A8h]
  int v96; // [rsp+2ACh] [rbp+1ACh]
  __int16 *v97; // [rsp+2B0h] [rbp+1B0h]
  __int64 v98; // [rsp+2B8h] [rbp+1B8h]
  __int128 *v99; // [rsp+2C0h] [rbp+1C0h]
  int v100; // [rsp+2C8h] [rbp+1C8h]
  int v101; // [rsp+2CCh] [rbp+1CCh]
  ULONG *p_BackTraceHash; // [rsp+2D0h] [rbp+1D0h]
  __int64 v103; // [rsp+2D8h] [rbp+1D8h]
  PVOID *p_BackTrace; // [rsp+2E0h] [rbp+1E0h]
  int v105; // [rsp+2E8h] [rbp+1E8h]
  int v106; // [rsp+2ECh] [rbp+1ECh]
  __int128 *v107; // [rsp+2F0h] [rbp+1F0h]
  __int64 v108; // [rsp+2F8h] [rbp+1F8h]
  __int64 v109; // [rsp+300h] [rbp+200h] BYREF
  __int128 v110; // [rsp+308h] [rbp+208h]
  __int64 v111; // [rsp+318h] [rbp+218h]
  _OWORD v112[4]; // [rsp+320h] [rbp+220h] BYREF

  v1 = 0LL;
  v30 = a1;
  BackTraceHash = 0;
  BackTrace = 0LL;
  v39 = 0LL;
  v2 = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  v32 = 0LL;
  v3 = 0LL;
  v46 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  memset_thunk_772440563353939046(v112, 0, 0x40uLL);
  v4 = (const ULONG *)"unknown";
  v109 = 0LL;
  v35 = "unknown";
  v36 = "unknown";
  v111 = 0LL;
  v37 = "unknown";
  v38 = (const ULONG *)"unknown";
  v5 = (const ULONG *)"unknown";
  v110 = 0LL;
  v6 = (const ULONG *)"unknown";
  RtlRunOnceExecuteOnce(&CastGuardTelemetryInitRunOnce, (PRTL_RUN_ONCE_INIT_FN)CastGuardTelemetryInitOnce, 0LL, 0LL);
  ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  LOWORD(LoadedDllByAddress) = RtlCaptureStackBackTrace(1u, 4u, &BackTrace, &BackTraceHash);
  v8 = (unsigned __int16)LoadedDllByAddress;
  if ( (_WORD)LoadedDllByAddress )
  {
    do
    {
      if ( v1 >= 4 )
      {
        break;
      }
      v9 = &v39 + v1;
      LoadedDllByAddress = LdrpFindLoadedDllByAddress((unsigned __int64)*(&BackTrace + v1), v9, 0LL);
      if ( LoadedDllByAddress >= 0 )
      {
        v10 = *v9;
        *((_DWORD *)&v43 + v1) = *(_DWORD *)(*v9 + 64);
        *((_DWORD *)&v44 + v1) = *(_DWORD *)(v10 + 128);
        *(&v109 + v1) = *(_QWORD *)(v10 + 48);
        LOBYTE(LoadedDllByAddress) = LdrpGetPdbSignature(
                                       *(_QWORD *)(v10 + 48),
                                       *(unsigned int *)(v10 + 64),
                                       &v112[v1],
                                       (_DWORD *)&v42 + v1,
                                       &(&v35)[v1]);
      }
      ++v1;
    }
    while ( v1 < v8 );
    v2 = v41;
    v3 = v39;
    v6 = (const ULONG *)v37;
    v5 = (const ULONG *)v36;
    v4 = (const ULONG *)v35;
  }
  if ( (unsigned int)dword_1801C2A28 > 5 )
  {
    LOBYTE(LoadedDllByAddress) = tlgKeywordOn((__int64)&dword_1801C2A28, 0x400000000000LL);
    if ( (_BYTE)LoadedDllByAddress )
    {
      v33 = ImageBaseAddress;
      v49 = &v33;
      v51 = &v25;
      v53 = &v109;
      v12 = (unsigned __int16 *)(v3 + 88);
      v50 = 8LL;
      v25 = v8;
      v52 = 2LL;
      v54 = 8 * v8;
      v55 = v11;
      if ( !v3 )
      {
        v12 = (unsigned __int16 *)&v32;
      }
      v13 = *v12;
      v58 = *((_QWORD *)v12 + 1);
      v56 = v59;
      v57 = 2LL;
      v59[0] = v13;
      v59[1] = v11;
      if ( (_QWORD)v40 )
      {
        v14 = (unsigned __int16 *)(v40 + 88);
      }
      else
      {
        v14 = (unsigned __int16 *)&v32;
      }
      v15 = *v14;
      v62 = *((_QWORD *)v14 + 1);
      v60 = v63;
      v61 = 2LL;
      v63[0] = v15;
      v63[1] = v11;
      if ( *((_QWORD *)&v40 + 1) )
      {
        v16 = (unsigned __int16 *)(*((_QWORD *)&v40 + 1) + 88LL);
      }
      else
      {
        v16 = (unsigned __int16 *)&v32;
      }
      v17 = *v16;
      v66 = *((_QWORD *)v16 + 1);
      v18 = (unsigned __int16 *)(v2 + 88);
      v64 = v67;
      v65 = 2LL;
      v67[0] = v17;
      v67[1] = v11;
      if ( !v2 )
      {
        v18 = (unsigned __int16 *)&v32;
      }
      v19 = *v18;
      v70 = *((_QWORD *)v18 + 1);
      v34 = v30;
      v72 = &v34;
      LODWORD(v30) = BackTraceHash;
      v74 = &v30;
      v68 = v71;
      v71[0] = v19;
      p_ImageBaseAddress = &ImageBaseAddress;
      v69 = 2LL;
      v71[1] = v11;
      v73 = 8LL;
      v75 = 4LL;
      LODWORD(ImageBaseAddress) = v8;
      v77 = 4LL;
      tlgCreate1Sz_char((__int64)v78, v4);
      tlgCreate1Sz_char((__int64)v79, v5);
      tlgCreate1Sz_char((__int64)v80, v6);
      tlgCreate1Sz_char((__int64)v81, v38);
      v26 = v8;
      v82 = &v26;
      v92 = &v28;
      v84 = v112;
      v94 = &v43;
      v85 = 16 * v8;
      v87 = &v27;
      v89 = &v42;
      v90 = 4 * v8;
      v95 = 4 * v8;
      v100 = 4 * v8;
      p_BackTraceHash = &BackTraceHash;
      p_BackTrace = &BackTrace;
      v97 = &v29;
      v107 = &v32;
      v83 = 2LL;
      v86 = v20;
      v27 = v8;
      v88 = 2LL;
      v91 = v20;
      v28 = v8;
      v93 = 2LL;
      v96 = v20;
      v29 = v8;
      v98 = 2LL;
      v99 = &v44;
      v101 = v20;
      LOWORD(BackTraceHash) = v8;
      v103 = 2LL;
      v105 = v21;
      v106 = v20;
      *(_QWORD *)&v32 = 0x1000000LL;
      v108 = 8LL;
      LOBYTE(LoadedDllByAddress) = tlgWriteTransfer_EtwEventWriteTransfer(
                                     (__int64)&dword_1801C2A28,
                                     (unsigned __int8 *)dword_180198A4C,
                                     v22,
                                     v21,
                                     0x1Fu,
                                     &v48);
    }
  }
  return LoadedDllByAddress;
}
