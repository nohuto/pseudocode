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
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // xmm0_8
  int v25; // eax
  char v26; // di
  __int64 v27; // rax
  char *v28; // xmm6_8
  int v29; // ebx
  PETHREAD *v30; // rax
  __int64 v32; // rax
  unsigned int v33; // r14d
  unsigned __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r8
  bool v37; // al
  __int64 v38; // rdx
  __int64 v39; // rcx
  void *v40; // r9
  __int64 v41; // rcx
  unsigned int v42; // r14d
  char v43; // di
  __int64 UserSessionState; // rax
  __int64 v45; // [rsp+28h] [rbp-D9h]
  __int64 v46; // [rsp+30h] [rbp-D1h]
  __int64 v47; // [rsp+38h] [rbp-C9h]
  __int64 v48; // [rsp+40h] [rbp-C1h]
  char v49; // [rsp+98h] [rbp-69h]
  __int64 v50; // [rsp+A0h] [rbp-61h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-59h] BYREF
  int v52; // [rsp+B0h] [rbp-51h]
  char *v53; // [rsp+B8h] [rbp-49h] BYREF
  int v54; // [rsp+C0h] [rbp-41h]
  __int128 v55; // [rsp+C8h] [rbp-39h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-29h]
  __int64 v57; // [rsp+E0h] [rbp-21h]
  __int64 v58; // [rsp+E8h] [rbp-19h]
  char v59; // [rsp+148h] [rbp+47h]

  v10 = (char *)a4 + 160;
  v50 = 0LL;
  v53 = (char *)a4 + 160;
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
    || (v22 = *(_QWORD *)(*(_QWORD *)(v21 + 368) + 88LL)) != 0
    && (*(_BYTE *)(v22 + 808) & 0x30) == 0x10
    && (v23 = *(_QWORD *)(v20 + 456), v22 == v23)
    && (v24 = *(_QWORD *)(v23 + 304),
        v25 = *(_DWORD *)(v23 + 312),
        v51 = v24,
        v52 = v25,
        (unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, v20, (__int64)&v51, 0)) )
  {
LABEL_24:
    v32 = *((unsigned __int16 *)v10 + 6);
    v33 = a6;
    v51 = v32;
    if ( a6 == 595 )
    {
      v34 = (unsigned int)v32;
    }
    else
    {
      v34 = v32 | ((unsigned __int64)(*((_WORD *)v10 + 10) & 0xE1F7) << 16);
    }
    GetPointerInputSource(*((_DWORD *)v10 + 2), a8, a9, &v50);
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v59 = v37;
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      flagString(WORD1(v34), v35, v36);
      W32GetUserSessionState(v39, v38);
      messageString(a6);
      WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(WPP_GLOBAL_Control->Logger, v59, v49, v40, v45, v46, v47, v48);
      v10 = v53;
      v33 = a6;
      v17 = 1;
    }
    v56 = 0LL;
    v58 = 0LL;
    v57 = -1LL;
    v55 = 0LL;
    v42 = ApiSetEditionPostInputMessage(
            (__int64)a2,
            0LL,
            v33,
            v34,
            a5,
            a7,
            *((_QWORD *)v10 + 11),
            0LL,
            *((_DWORD *)a4 + 78) != 0 ? 8 : 0,
            &v50,
            (__int64)&v55);
    if ( v42 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v41 = WPP_GLOBAL_Control->Flags[0], (v41 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v17 = 0;
      }
      v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v41, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v43,
          *(void **)(UserSessionState + 70512),
          4u,
          4u,
          0x114u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    return v42;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v17 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v26,
        *(void **)(v27 + 70512),
        3u,
        4u,
        0x112u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    InputTraceLogging::Pointer::DropInput((__int64)a3, (__int64)v10, 6);
    v28 = *(char **)Queue;
    v29 = *(_DWORD *)(Queue + 8);
    v30 = (PETHREAD *)PtiCurrent();
    v53 = v28;
    v54 = v29;
    EtwTraceUIPIInputError(v30, (PETHREAD *)v20, Queue, &v53, 8);
    return 0LL;
  }
}
