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
  char v12; // bl
  char v13; // r13
  char v14; // r15
  struct CPointerInfoNode *v15; // r15
  int *v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  char v19; // di
  __int64 v20; // r8
  char v21; // r15
  char v22; // bp
  int *v23; // rsi
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // di
  __int64 v28; // rax
  char v29; // r15
  char v30; // bp
  __int64 v31; // rax
  struct tagPOINT *v32; // rsi
  struct tagWND *v33; // rax
  __int64 v34; // rcx
  CInputDest *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  struct CInputDest *v39; // [rsp+48h] [rbp-F0h] BYREF
  int *v40; // [rsp+50h] [rbp-E8h]
  struct CPointerInfoNode *v41; // [rsp+58h] [rbp-E0h]
  struct tagPOINT *v42; // [rsp+60h] [rbp-D8h]
  _BYTE v43[128]; // [rsp+70h] [rbp-C8h] BYREF

  v41 = a4;
  v39 = a2;
  v42 = a9;
  v40 = a8;
  CInputDest::~CInputDest(a10, (__int64)a2, (__int64)a3);
  if ( (*((_DWORD *)a3 + 57) & 8) != 0 && !a6 )
  {
    *(_OWORD *)((char *)a5 + 600) = 0LL;
    *(_OWORD *)((char *)a5 + 616) = 0LL;
  }
  if ( (*((_DWORD *)a4 + 45) & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(UserSessionState + 70512),
        5u,
        4u,
        0x121u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v23 = v40;
    CTouchProcessor::DeterminePointerTargetWindow(this, v39, v41, a5, a7, v40, a9, a10);
    if ( (*((_DWORD *)v41 + 45) & 0x10000) != 0 )
    {
      *((_DWORD *)a5 + 150) = 1;
      if ( *(_DWORD *)a10 )
      {
        *((_QWORD *)a5 + 76) = CInputDest::GetWindowHandle(a10);
        *((_DWORD *)a5 + 154) = *v23;
        *(struct tagPOINT *)((char *)a5 + 620) = *a9;
      }
    }
  }
  else
  {
    v12 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v25 + 70512),
        5u,
        4u,
        0x122u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v15 = v41;
    v16 = v40;
    v39 = 0LL;
    v17 = CTouchProcessor::RecheckPointerCapture(this, *((_QWORD *)v41 + 2), a7, &v39, v40);
    v18 = 0LL;
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v19 || v12 )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v12,
          *(void **)(v26 + 70512),
          5u,
          4u,
          0x123u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      CTouchProcessor::GetPointerOffset(this, *((_WORD *)v15 + 86), v42);
      CInputDest::operator=((__int64)a10, (__int64)v39, v20);
    }
    else if ( *((_DWORD *)a5 + 150) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v30 = 0;
      }
      if ( v29 || v30 )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 70512),
          5u,
          4u,
          0x125u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        v18 = 0LL;
      }
      v32 = v42;
      *v16 = 0;
      LOBYTE(v18) = 1;
      *v32 = 0LL;
      v33 = (struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)a5 + 76), v18);
      if ( v33 )
      {
        v34 = *((_QWORD *)v33 + 5);
        if ( *(char *)(v34 + 20) >= 0 && *(char *)(v34 + 19) >= 0 )
        {
          *v16 = *((_DWORD *)a5 + 154);
          *v32 = *(struct tagPOINT *)((char *)a5 + 620);
          v35 = CInputDest::CInputDest((CInputDest *)v43, v33);
          CInputDest::operator=(a10, v35);
          CInputDest::~CInputDest((CInputDest *)v43, v36, v37);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( v27 || v12 )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v12,
          *(void **)(v28 + 70512),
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
