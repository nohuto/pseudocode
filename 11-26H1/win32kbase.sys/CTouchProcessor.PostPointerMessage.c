/*
 * XREFs of ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionPostInputMessage
 *     EtwTraceUIPIInputError
 *     flagString
 *     GetPointerInputSource
 *     HMValidateHandleNoSecure
 *     messageString
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL
 */

__int64 __fastcall CTouchProcessor::PostPointerMessage(
        CTouchProcessor *this,
        const struct CInputDest *a2,
        const struct CPointerInputFrame *a3,
        const struct CPointerInfoNode *a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9)
{
  char *v10; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 Queue; // r14
  char v17; // bl
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // xmm0_8
  int v26; // eax
  char v27; // di
  __int64 v28; // rax
  char *v29; // xmm6_8
  int v30; // ebx
  PETHREAD *v31; // rax
  __int64 v33; // rax
  unsigned int v34; // r14d
  unsigned __int64 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // r8
  bool v38; // al
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 UserSessionState; // rax
  __int64 v43; // r8
  void *v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  unsigned int v47; // r14d
  char v48; // di
  __int64 v49; // rax
  __int64 v50; // [rsp+28h] [rbp-D9h]
  __int64 v51; // [rsp+30h] [rbp-D1h]
  __int64 v52; // [rsp+38h] [rbp-C9h]
  __int64 v53; // [rsp+40h] [rbp-C1h]
  char v54; // [rsp+98h] [rbp-69h]
  __int64 v55; // [rsp+A0h] [rbp-61h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-59h] BYREF
  int v57; // [rsp+B0h] [rbp-51h]
  char *v58; // [rsp+B8h] [rbp-49h] BYREF
  int v59; // [rsp+C0h] [rbp-41h]
  __int128 v60; // [rsp+C8h] [rbp-39h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-29h]
  __int64 v62; // [rsp+E0h] [rbp-21h]
  __int64 v63; // [rsp+E8h] [rbp-19h]
  char v64; // [rsp+148h] [rbp+47h]

  v10 = (char *)a4 + 160;
  v55 = 0LL;
  v58 = (char *)a4 + 160;
  Queue = CInputDest::GetQueue((__int64)a2, 0);
  v17 = 1;
  if ( !Queue )
  {
    goto LABEL_24;
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v14, v13, v15) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10322);
  }
  ThreadInfo = CInputDest::GetThreadInfo(a2);
  v19 = 0LL;
  v20 = (__int64)ThreadInfo;
  if ( !ThreadInfo )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10325);
    v19 = 0LL;
  }
  if ( !a8 || (*(_DWORD *)a4 & 0x800) != 0 || a9 )
  {
    goto LABEL_24;
  }
  LOBYTE(v19) = 19;
  v21 = HMValidateHandleNoSecure(*((_QWORD *)v10 + 3), v19);
  if ( !v21 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10336);
  }
  if ( UIPrivilegeIsolation::CheckAccess(
         (const struct tagUIPI_INFO *)(*(_QWORD *)(v21 + 480) + 960LL),
         (const struct tagUIPI_INFO *)Queue,
         0)
    || (v23 = *(_QWORD *)(*(_QWORD *)(v21 + 368) + 88LL)) != 0
    && (*(_BYTE *)(v23 + 808) & 0x30) == 0x10
    && (v24 = *(_QWORD *)(v20 + 456), v23 == v24)
    && (v25 = *(_QWORD *)(v24 + 304),
        v26 = *(_DWORD *)(v24 + 312),
        v56 = v25,
        v57 = v26,
        (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, v20, (__int64)&v56, 0)) )
  {
LABEL_24:
    v33 = *((unsigned __int16 *)v10 + 6);
    v34 = a6;
    v56 = v33;
    if ( a6 == 595 )
    {
      v35 = (unsigned int)v33;
    }
    else
    {
      v35 = v33 | ((unsigned __int64)(*((_WORD *)v10 + 10) & 0xE1F7) << 16);
    }
    GetPointerInputSource(*((_DWORD *)v10 + 2), a8, a9, &v55);
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v64 = v38;
    v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      flagString(WORD1(v35), v36, v37);
      UserSessionState = W32GetUserSessionState(v40, v39, v41);
      messageString(a6, a6, v43, *(_QWORD *)(UserSessionState + 70512));
      WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(WPP_GLOBAL_Control->Logger, v64, v54, v44, v50, v51, v52, v53);
      v10 = v58;
      v34 = a6;
      v17 = 1;
    }
    v61 = 0LL;
    v63 = 0LL;
    v62 = -1LL;
    v60 = 0LL;
    v47 = ApiSetEditionPostInputMessage(
            (__int64)a2,
            0LL,
            v34,
            v35,
            a5,
            a7,
            *((_QWORD *)v10 + 11),
            0LL,
            *((_DWORD *)a4 + 78) != 0 ? 8 : 0,
            &v55,
            (__int64)&v60);
    if ( v47 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v45 = WPP_GLOBAL_Control->Flags[0], (v45 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v17 = 0;
      }
      v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v49 = W32GetUserSessionState(v45, WPP_GLOBAL_Control, v46);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v48,
          *(void **)(v49 + 70512),
          4u,
          4u,
          0x114u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    return v47;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v17 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v27,
        *(void **)(v28 + 70512),
        3u,
        4u,
        0x112u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a3, (__int64)v10, 6);
    v29 = *(char **)Queue;
    v30 = *(_DWORD *)(Queue + 8);
    v31 = (PETHREAD *)PtiCurrent();
    v58 = v29;
    v59 = v30;
    EtwTraceUIPIInputError(v31, (PETHREAD *)v20, Queue, &v58, 8);
    return 0LL;
  }
}
