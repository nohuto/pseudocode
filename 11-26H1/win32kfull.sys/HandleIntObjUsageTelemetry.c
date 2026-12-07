/*
 * XREFs of ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callees:
 *     ?ProcessGetAppSessionGuid@@YA?AU_GUID@@PEAUtagPROCESSINFO@@@Z
 *     ?TraceLoggingIntObjUsageSummaryEvent@@YAXPEAUtagINTOBJTELEMETRYSTATE@@GGU_GUID@@1_K@Z
 *     ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 *     memcmp
 *     memset_0
 */

__int64 __fastcall HandleIntObjUsageTelemetry(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // ebx
  __int128 v8; // rtt
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // r8
  __int128 v12; // xmm8
  struct _GUID v13; // xmm7
  unsigned __int64 v14; // r12
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  struct tagPROCESSINFO *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 UserSessionState; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // r13
  struct tagINTOBJTELEMETRYSTATE *v29; // rsi
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  unsigned __int64 v33; // rbx
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // ebx
  __int64 v41; // rax
  __int128 v42; // xmm6
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  struct _GUID v46; // xmm0
  __int64 v47; // rax
  __int64 v48; // r8
  __int16 v49; // dx
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  int v56; // edx
  int v57; // ecx
  __int64 v58; // r8
  __int64 v59; // xmm1_8
  int v60; // eax
  _QWORD Buf2[4]; // [rsp+30h] [rbp-B9h] BYREF
  int v63; // [rsp+50h] [rbp-99h]
  struct _GUID v64; // [rsp+58h] [rbp-91h] BYREF
  __int128 Buf1_8; // [rsp+68h] [rbp-81h] BYREF
  _BYTE v66[144]; // [rsp+78h] [rbp-71h] BYREF

  v5 = a4;
  v8 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(0LL);
  v9 = v8 / gliQpcFreq;
  v12 = 0LL;
  v13 = 0LL;
  Buf1_8 = 0LL;
  v14 = v9 - *(_QWORD *)(W32GetUserSessionState(v10, v8 % gliQpcFreq, v11) + 18312);
  v64 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 20072) )
  {
    v19 = *(_QWORD *)(W32GetUserSessionState(v19, (_DWORD)v18, v20) + 20072);
    if ( *(_QWORD *)(v19 + 456) )
    {
      UserSessionState = W32GetUserSessionState(v19, (_DWORD)v18, v20);
      v12 = (__int128)*ProcessGetAppSessionGuid(
                         (struct _GUID *)&Buf2[1],
                         *(struct tagPROCESSINFO **)(*(_QWORD *)(UserSessionState + 20072) + 456LL));
      Buf1_8 = v12;
    }
  }
  if ( a2 )
  {
    v18 = *(struct tagPROCESSINFO **)(*(_QWORD *)(a2 + 16) + 456LL);
    if ( v18 )
    {
      v13 = *ProcessGetAppSessionGuid((struct _GUID *)&Buf2[1], v18);
      v64 = v13;
    }
  }
  if ( v14 > 0xEA60
    || (*(_OWORD *)&Buf2[1] = *(_OWORD *)(W32GetUserSessionState(v19, (_DWORD)v18, v20) + 18364),
        memcmp(&Buf1_8, &Buf2[1], 0x10uLL))
    || (*(_OWORD *)&Buf2[1] = *(_OWORD *)(W32GetUserSessionState(v23, v22, v24) + 18380), memcmp(
                                                                                            &v64,
                                                                                            &Buf2[1],
                                                                                            0x10uLL)) )
  {
    memset_0(v66, 0, 0x60uLL);
    v28 = W32GetUserSessionState(v26, v25, v27);
    v29 = (struct tagINTOBJTELEMETRYSTATE *)(v28 + 18216);
    if ( memcmp((const void *)(v28 + 18216), v66, 0x60uLL) )
    {
      v33 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 18328);
      if ( v33 < *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 18320) )
      {
        v40 = *(_DWORD *)(v28 + 18356) & 2;
        v38 = v9 - *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 18320);
        v41 = v40 != 0 ? 0x30 : 0;
        *(_QWORD *)((char *)v29 + v41 + 40) += v38;
      }
      v42 = *(_OWORD *)(W32GetUserSessionState(v38, v37, v39) + 18380);
      v46 = *(struct _GUID *)(W32GetUserSessionState(v44, v43, v45) + 18364);
      v47 = *(_QWORD *)(a1 + 536);
      v48 = *(unsigned __int16 *)(v47 + 112);
      v49 = *(_WORD *)(v47 + 110);
      *(_OWORD *)&Buf2[1] = v42;
      v64 = v46;
      TraceLoggingIntObjUsageSummaryEvent(v29, v49, v48, &v64, (struct _GUID *)&Buf2[1], v14);
      memset_0(v29, 0, 0x60uLL);
      v5 = a4;
    }
    *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 18320) = v9;
    *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 18312) = v9;
    *(_OWORD *)(W32GetUserSessionState(v54, v53, v55) + 18364) = v12;
    *(struct _GUID *)(W32GetUserSessionState(v57, v56, v58) + 18380) = v13;
  }
  v59 = *(_QWORD *)(a3 + 16);
  v60 = *(_DWORD *)(a3 + 24);
  *(_OWORD *)&Buf2[1] = *(_OWORD *)a3;
  Buf2[3] = v59;
  v63 = v60;
  return UpdateIntObjUsage(a2, (__int64)&Buf2[1], v5, a5, v9);
}
