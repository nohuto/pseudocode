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
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rbx
  char v24; // si
  char v25; // r12
  __int64 v26; // rbx
  __int64 v27; // rax
  char v28; // si
  char v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 *result; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int64 v41; // r13
  __int64 v42; // rdx
  __int64 *v43; // r12
  __int64 v44; // rcx
  char v45; // bl
  char v46; // si
  __int64 v47; // rax
  unsigned int v48; // ebx
  int (*v49)(void); // rax
  void (__fastcall *v50)(_OWORD *, __int64, void *, _QWORD, __int64 *, _QWORD *); // r10
  __int64 v51; // rax
  char v52; // bl
  char v53; // si
  void *v54; // r9
  char v55; // bl
  char v56; // si
  __int64 v57; // rax
  char v58; // bl
  char v59; // si
  __int64 UserSessionState; // rax
  char v61; // bl
  char v62; // si
  void *v63; // r9
  __int64 CurrentProcessWow64Process; // rax
  char v65; // si
  char v66; // r12
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 v69; // [rsp+48h] [rbp-B8h]
  void *v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+70h] [rbp-90h]
  _QWORD v73[15]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v74[7]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = (void *)a2[1];
  v73[0] = a4;
  v6 = a2;
  v71 = v4;
  if ( a3 == 6 || !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 133);
  }
  memset(v74, 0, sizeof(v74));
  if ( v4 )
  {
    if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(v4, a3, (struct tagINPUTDEST *)v74) )
    {
      if ( (v74[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 177);
      }
      v41 = 0LL;
      if ( (unsigned int)IsMessageOnlyWindow(*(__int64 *)&v74[5]) )
      {
        if ( HIDWORD(v74[5]) != 2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 188);
        }
        v43 = a2;
        LOBYTE(v42) = 1;
        v51 = HMValidateHandleNoSecure(*a2, v42);
        v41 = v51;
        if ( v51 && *(char *)(*(_QWORD *)(v51 + 40) + 19LL) >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v52 = 0;
          }
          v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v54 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70512);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              v54,
              4u,
              2u,
              0x10u,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
              *(_QWORD *)&v74[5]);
          }
        }
        else
        {
          memset(&v73[1], 0, 0x70uLL);
          v74[0] = *(_OWORD *)&v73[1];
          v74[2] = *(_OWORD *)&v73[5];
          v74[1] = *(_OWORD *)&v73[3];
          v74[4] = *(_OWORD *)&v73[9];
          v74[3] = *(_OWORD *)&v73[7];
          v74[6] = *(_OWORD *)&v73[13];
          v74[5] = *(_OWORD *)&v73[11];
          v61 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v63 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 70512);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v61,
              v62,
              v63,
              3u,
              2u,
              0xFu,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
              v41);
          }
        }
      }
      else
      {
        v43 = a2;
      }
      v44 = LODWORD(v74[0]);
      if ( !LODWORD(v74[0]) )
      {
LABEL_77:
        v8 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v58 = 0;
        }
        v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v44, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v58,
            v59,
            *(void **)(UserSessionState + 70512),
            2u,
            2u,
            0x12u,
            (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
            v71);
          LODWORD(v44) = v74[0];
        }
        v6 = a2;
LABEL_75:
        v23 = *(_QWORD *)&v74[5];
        HIDWORD(v74[5]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v74[5], 12));
        if ( !(_DWORD)v44 )
        {
          goto LABEL_25;
        }
        goto LABEL_19;
      }
      if ( (v74[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v45 = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v47 + 70512),
          4u,
          2u,
          0x11u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          v71,
          *(_QWORD *)&v74[5]);
      }
      v48 = -(v74[1] & 1);
      v49 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5040LL);
      if ( v49 )
      {
        if ( v49() >= 0 )
        {
          v50 = *(void (__fastcall **)(_OWORD *, __int64, void *, _QWORD, __int64 *, _QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                                              + 5048LL);
          if ( v50 )
          {
            v50(v74, v41, v71, v48, v43 + 2, v73);
          }
        }
      }
      v6 = a2;
    }
    v44 = LODWORD(v74[0]);
    if ( LODWORD(v74[0]) )
    {
      v23 = *(_QWORD *)&v74[5];
LABEL_19:
      *(_QWORD *)&v74[6] = v6[11];
      DWORD2(v74[6]) = *((_DWORD *)v6 + 24);
      DWORD1(v74[0]) = *((_DWORD *)v6 + 25);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        LODWORD(v69) = DWORD2(v74[6]);
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 70512),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
          *(_QWORD *)&v74[6],
          v69,
          DWORD1(v74[0]));
        v23 = *(_QWORD *)&v74[5];
      }
      goto LABEL_25;
    }
    goto LABEL_77;
  }
  v10 = *v6;
  if ( !*v6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v55 = 0;
    }
    v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v55,
        v56,
        *(void **)(v57 + 70512),
        2u,
        2u,
        0xEu,
        (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
    }
    LODWORD(v44) = v74[0];
    goto LABEL_75;
  }
  PsGetCurrentThreadWin32Thread(v9, v8);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v10 >= *(_QWORD *)(v13 + 8) )
  {
    goto LABEL_17;
  }
  v14 = W32GetUserSessionState(v13, v8);
  v17 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 21064) * (unsigned int)(unsigned __int16)v10;
  v18 = v17 + *(_QWORD *)(v14 + 21056);
  v20 = W32GetUserSessionState(v17, v19);
  v21 = *(_QWORD *)(v20 + 21000);
  v72 = v21;
  v22 = 5LL * (unsigned int)((v18 - *(_QWORD *)(v20 + 21056)) >> 5);
  LOWORD(v10) = WORD1(v10) & 0x7FFF;
  if ( (WORD1(v10) & 0x7FFF) == *(_WORD *)(v18 + 26) || (_WORD)v10 == 0x7FFF )
  {
    v8 = 0LL;
  }
  else
  {
    if ( (_WORD)v10 )
    {
      goto LABEL_17;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v21, v8);
    v8 = 0LL;
    if ( !CurrentProcessWow64Process )
    {
      goto LABEL_17;
    }
    v21 = v72;
  }
  if ( (*(_BYTE *)(v18 + 25) & 1) != 0 || *(_BYTE *)(v18 + 24) != 1 || (v23 = *(_QWORD *)(v21 + 8 * v22)) == 0 )
  {
LABEL_17:
    v23 = *(_QWORD *)&v74[5];
    goto LABEL_18;
  }
  LODWORD(v74[0]) |= 4u;
  DWORD2(v74[5]) |= 1u;
  HIDWORD(v74[5]) = 2;
  *(_QWORD *)&v74[5] = v23;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = *v6;
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v27 + 70512),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      v26);
    goto LABEL_17;
  }
LABEL_18:
  if ( LODWORD(v74[0]) )
  {
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v8 = 2LL, (WPP_GLOBAL_Control->Flags[0] & 2) == 0)
    || (v65 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v65 = 0;
  }
  v66 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v65 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v67 = *v6;
    v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v65,
      v66,
      *(void **)(v68 + 70512),
      2u,
      2u,
      0xDu,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      v67);
    LODWORD(v44) = v74[0];
    goto LABEL_75;
  }
LABEL_25:
  memset(a1, 0, 0x70uLL);
  *((_BYTE *)a1 + 112) = 0;
  if ( HIDWORD(v74[5]) )
  {
    if ( !v23 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 96);
      v23 = *(_QWORD *)&v74[5];
    }
    v33 = a1[10];
    a1[10] = v23;
    if ( !v33 || v33 != v23 )
    {
      if ( v23 )
      {
        if ( (*(_BYTE *)(HMPheFromObjectWorker((_DWORD *)v23, v31, v32) + 25) & 1) != 0 )
        {
          UserSetLastError(87);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
      }
      if ( v33 )
      {
        HMUnlockObject(v33, v31, v32);
      }
    }
  }
  result = a1;
  v35 = v74[1];
  *(_OWORD *)a1 = v74[0];
  v36 = v74[2];
  *((_OWORD *)a1 + 1) = v35;
  v37 = v74[3];
  *((_OWORD *)a1 + 2) = v36;
  v38 = v74[4];
  *((_OWORD *)a1 + 3) = v37;
  v39 = v74[5];
  *((_OWORD *)a1 + 4) = v38;
  v40 = v74[6];
  *((_OWORD *)a1 + 5) = v39;
  *((_OWORD *)a1 + 6) = v40;
  return result;
}
