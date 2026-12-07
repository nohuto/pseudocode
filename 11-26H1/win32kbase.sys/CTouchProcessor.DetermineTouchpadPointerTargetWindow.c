/*
 * XREFs of ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInputDest@@QEAA@QEAUtagWND@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        const struct CPointerInputFrame *a3,
        struct CPointerInfoNode *a4,
        struct tagQ *a5,
        unsigned int a6,
        int a7,
        int *a8,
        struct tagPOINT *a9,
        struct CInputDest *a10)
{
  __int64 v12; // r8
  char v13; // bl
  char v14; // r13
  char v15; // r15
  struct CPointerInfoNode *v16; // r15
  int *v17; // r13
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // di
  __int64 v22; // r8
  char v23; // r15
  char v24; // bp
  int *v25; // rsi
  __int64 UserSessionState; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // di
  __int64 v30; // rax
  char v31; // r15
  char v32; // bp
  __int64 v33; // rax
  struct tagPOINT *v34; // rsi
  struct tagWND *v35; // rax
  __int64 v36; // rcx
  CInputDest *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  struct CInputDest *v41; // [rsp+48h] [rbp-F0h] BYREF
  int *v42; // [rsp+50h] [rbp-E8h]
  struct CPointerInfoNode *v43; // [rsp+58h] [rbp-E0h]
  struct tagPOINT *v44; // [rsp+60h] [rbp-D8h]
  _BYTE v45[128]; // [rsp+70h] [rbp-C8h] BYREF

  v43 = a4;
  v41 = a2;
  v44 = a9;
  v42 = a8;
  CInputDest::~CInputDest(a10, (__int64)a2, (__int64)a3);
  LOBYTE(v12) = 8;
  if ( (*((_DWORD *)a3 + 57) & 8) != 0 && !a6 )
  {
    *(_OWORD *)((char *)a5 + 600) = 0LL;
    *(_OWORD *)((char *)a5 + 616) = 0LL;
  }
  if ( (*((_DWORD *)a4 + 45) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v24 = 0;
    }
    if ( v23 || v24 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 70512),
        5u,
        4u,
        0x121u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v25 = v42;
    CTouchProcessor::DeterminePointerTargetWindow(this, v41, v43, a5, a7, v42, a9, a10);
    if ( (*((_DWORD *)v43 + 45) & 0x10000) != 0 )
    {
      *((_DWORD *)a5 + 150) = 1;
      if ( *(_DWORD *)a10 )
      {
        *((_QWORD *)a5 + 76) = CInputDest::GetWindowHandle(a10);
        *((_DWORD *)a5 + 154) = *v25;
        *(struct tagPOINT *)((char *)a5 + 620) = *a9;
      }
    }
  }
  else
  {
    v13 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v27 + 70512),
        5u,
        4u,
        0x122u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v16 = v43;
    v17 = v42;
    v41 = 0LL;
    v18 = CTouchProcessor::RecheckPointerCapture(this, *((_QWORD *)v43 + 2), a7, &v41, v42);
    v20 = 0LL;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v21 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = 0;
      }
      if ( v21 || v13 )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v13,
          *(void **)(v28 + 70512),
          5u,
          4u,
          0x123u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      CTouchProcessor::GetPointerOffset(this, *((_WORD *)v16 + 86), v44);
      CInputDest::operator=((__int64)a10, (__int64)v41, v22);
    }
    else if ( *((_DWORD *)a5 + 150) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v32 = 0;
      }
      if ( v31 || v32 )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70512),
          5u,
          4u,
          0x125u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        v20 = 0LL;
      }
      v34 = v44;
      *v17 = 0;
      LOBYTE(v20) = 1;
      *v34 = 0LL;
      v35 = (struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)a5 + 76), v20);
      if ( v35 )
      {
        v36 = *((_QWORD *)v35 + 5);
        if ( *(char *)(v36 + 20) >= 0 && *(char *)(v36 + 19) >= 0 )
        {
          *v17 = *((_DWORD *)a5 + 154);
          *v34 = *(struct tagPOINT *)((char *)a5 + 620);
          v37 = CInputDest::CInputDest((CInputDest *)v45, v35);
          CInputDest::operator=(a10, v37);
          CInputDest::~CInputDest((CInputDest *)v45, v38, v39);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = 0;
      }
      if ( v29 || v13 )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v13,
          *(void **)(v30 + 70512),
          5u,
          4u,
          0x124u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( *(_DWORD *)a10 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12480);
      }
    }
  }
}
