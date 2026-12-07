/*
 * XREFs of ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _HMPheFromObjectWorker
 *     HMUnlockObject
 *     HMValidateHandleNoSecure
 *     IsMessageOnlyWindow
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 *__fastcall CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
        __int64 *a1,
        __int64 *a2,
        int a3,
        __int64 a4)
{
  void *v4; // rsi
  __int64 *v6; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r12
  __int64 v27; // rbx
  char v28; // si
  char v29; // r12
  __int64 v30; // rbx
  __int64 v31; // rax
  char v32; // si
  char v33; // r14
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rsi
  __int64 *result; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int64 v45; // r13
  __int64 v46; // rdx
  __int64 *v47; // r12
  __int64 v48; // rcx
  WPP_TRACE_CONTROL_BLOCK *v49; // rcx
  char v50; // bl
  char v51; // si
  __int64 v52; // rax
  unsigned int v53; // ebx
  int (*v54)(void); // rax
  __int64 v55; // rcx
  void (__fastcall *v56)(_OWORD *, __int64, void *, _QWORD, __int64 *, _QWORD *); // r10
  __int64 v57; // rax
  char v58; // bl
  char v59; // si
  void *v60; // r9
  char v61; // bl
  char v62; // si
  __int64 v63; // rax
  char v64; // bl
  char v65; // si
  __int64 UserSessionState; // rax
  char v67; // bl
  char v68; // si
  void *v69; // r9
  __int64 CurrentProcessWow64Process; // rax
  char v71; // si
  char v72; // r12
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // [rsp+48h] [rbp-B8h]
  void *v77; // [rsp+70h] [rbp-90h]
  __int64 v78; // [rsp+70h] [rbp-90h]
  _QWORD v79[15]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v80[7]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = (void *)a2[1];
  v79[0] = a4;
  v6 = a2;
  v77 = v4;
  if ( a3 == 6 || !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 133);
  }
  memset(v80, 0, sizeof(v80));
  if ( v4 )
  {
    if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(v4, a3, (struct tagINPUTDEST *)v80) )
    {
      if ( (v80[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 177);
      }
      v45 = 0LL;
      if ( (unsigned int)IsMessageOnlyWindow(*(__int64 *)&v80[5]) )
      {
        if ( HIDWORD(v80[5]) != 2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 188);
        }
        v47 = a2;
        LOBYTE(v46) = 1;
        v57 = HMValidateHandleNoSecure(*a2, v46);
        v45 = v57;
        if ( v57 && *(char *)(*(_QWORD *)(v57 + 40) + 19LL) >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v58 = 0;
          }
          v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v10) + 70512);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              v60,
              4u,
              2u,
              0x10u,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
              *(_QWORD *)&v80[5]);
          }
        }
        else
        {
          memset(&v79[1], 0, 0x70uLL);
          v80[0] = *(_OWORD *)&v79[1];
          v80[2] = *(_OWORD *)&v79[5];
          v80[1] = *(_OWORD *)&v79[3];
          v80[4] = *(_OWORD *)&v79[9];
          v80[3] = *(_OWORD *)&v79[7];
          v80[6] = *(_OWORD *)&v79[13];
          v80[5] = *(_OWORD *)&v79[11];
          v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v69 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v10) + 70512);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v67,
              v68,
              v69,
              3u,
              2u,
              0xFu,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
              v45);
          }
        }
      }
      else
      {
        v47 = a2;
      }
      v48 = LODWORD(v80[0]);
      if ( !LODWORD(v80[0]) )
      {
LABEL_77:
        v8 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v64 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v64 = 0;
        }
        v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v48, WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v64,
            v65,
            *(void **)(UserSessionState + 70512),
            2u,
            2u,
            0x12u,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
            v77);
          LODWORD(v48) = v80[0];
        }
        v6 = a2;
LABEL_75:
        v27 = *(_QWORD *)&v80[5];
        HIDWORD(v80[5]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v80[5], 12));
        if ( !(_DWORD)v48 )
        {
          goto LABEL_25;
        }
        goto LABEL_19;
      }
      if ( (v80[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
      }
      v49 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v50 = 0;
      }
      v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v52 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v10);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v50,
          v51,
          *(void **)(v52 + 70512),
          4u,
          2u,
          0x11u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v77,
          *(_QWORD *)&v80[5]);
      }
      v53 = -(v80[1] & 1);
      v54 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v49) + 48) + 5040LL);
      if ( v54 )
      {
        if ( v54() >= 0 )
        {
          v56 = *(void (__fastcall **)(_OWORD *, __int64, void *, _QWORD, __int64 *, _QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v55) + 48)
                                                                                              + 5048LL);
          if ( v56 )
          {
            v56(v80, v45, v77, v53, v47 + 2, v79);
          }
        }
      }
      v6 = a2;
    }
    v48 = LODWORD(v80[0]);
    if ( LODWORD(v80[0]) )
    {
      v27 = *(_QWORD *)&v80[5];
LABEL_19:
      *(_QWORD *)&v80[6] = v6[11];
      DWORD2(v80[6]) = *((_DWORD *)v6 + 24);
      DWORD1(v80[0]) = *((_DWORD *)v6 + 25);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
        LODWORD(v75) = DWORD2(v80[6]);
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70512),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          *(_QWORD *)&v80[6],
          v75,
          DWORD1(v80[0]));
        v27 = *(_QWORD *)&v80[5];
      }
      goto LABEL_25;
    }
    goto LABEL_77;
  }
  v11 = *v6;
  if ( !*v6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v61 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v61 = 0;
    }
    v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v61,
        v62,
        *(void **)(v63 + 70512),
        2u,
        2u,
        0xEu,
        (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
    }
    LODWORD(v48) = v80[0];
    goto LABEL_75;
  }
  PsGetCurrentThreadWin32Thread(v9, v8);
  v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v11 >= *(_QWORD *)(v15 + 8) )
  {
    goto LABEL_17;
  }
  v16 = W32GetUserSessionState(v15, v8, v10);
  v20 = *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 21064) * (unsigned int)(unsigned __int16)v11;
  v21 = v20 + *(_QWORD *)(v16 + 21056);
  v24 = W32GetUserSessionState(v20, v22, v23);
  v25 = *(_QWORD *)(v24 + 21000);
  v78 = v25;
  v26 = 5LL * (unsigned int)((v21 - *(_QWORD *)(v24 + 21056)) >> 5);
  LOWORD(v11) = WORD1(v11) & 0x7FFF;
  if ( (WORD1(v11) & 0x7FFF) == *(_WORD *)(v21 + 26) || (_WORD)v11 == 0x7FFF )
  {
    v8 = 0LL;
  }
  else
  {
    if ( (_WORD)v11 )
    {
      goto LABEL_17;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v25, v8);
    v8 = 0LL;
    if ( !CurrentProcessWow64Process )
    {
      goto LABEL_17;
    }
    v25 = v78;
  }
  if ( (*(_BYTE *)(v21 + 25) & 1) != 0 || *(_BYTE *)(v21 + 24) != 1 || (v27 = *(_QWORD *)(v25 + 8 * v26)) == 0 )
  {
LABEL_17:
    v27 = *(_QWORD *)&v80[5];
    goto LABEL_18;
  }
  LODWORD(v80[0]) |= 4u;
  v10 = 2LL;
  DWORD2(v80[5]) |= 1u;
  HIDWORD(v80[5]) = 2;
  *(_QWORD *)&v80[5] = v27;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v28 = 0;
  }
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = *v6;
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, 2LL);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v31 + 70512),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      v30);
    goto LABEL_17;
  }
LABEL_18:
  if ( LODWORD(v80[0]) )
  {
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v8 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
    || (v71 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v71 = 0;
  }
  v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v73 = *v6;
    v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v71,
      v72,
      *(void **)(v74 + 70512),
      2u,
      2u,
      0xDu,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      v73);
    LODWORD(v48) = v80[0];
    goto LABEL_75;
  }
LABEL_25:
  memset(a1, 0, 0x70uLL);
  *((_BYTE *)a1 + 112) = 0;
  if ( HIDWORD(v80[5]) )
  {
    if ( !v27 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 96);
      v27 = *(_QWORD *)&v80[5];
    }
    v37 = a1[10];
    a1[10] = v27;
    if ( !v37 || v37 != v27 )
    {
      if ( v27 )
      {
        if ( (*(_BYTE *)(HMPheFromObjectWorker((_DWORD *)v27, v35, v36) + 25) & 1) != 0 )
        {
          UserSetLastError(87);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
      }
      if ( v37 )
      {
        HMUnlockObject(v37, v35, v36);
      }
    }
  }
  result = a1;
  v39 = v80[1];
  *(_OWORD *)a1 = v80[0];
  v40 = v80[2];
  *((_OWORD *)a1 + 1) = v39;
  v41 = v80[3];
  *((_OWORD *)a1 + 2) = v40;
  v42 = v80[4];
  *((_OWORD *)a1 + 3) = v41;
  v43 = v80[5];
  *((_OWORD *)a1 + 4) = v42;
  v44 = v80[6];
  *((_OWORD *)a1 + 5) = v43;
  *((_OWORD *)a1 + 6) = v44;
  return result;
}
