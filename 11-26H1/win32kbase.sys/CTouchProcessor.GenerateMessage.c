/*
 * XREFs of ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?GenerateMessage@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@G_KIPEAUHWND__@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ApiSetEditionHandleHungWindow
 *     ApiSetInkProcessorOnPointerMessagePosted
 *     IsPointerInputMessage
 *     McTemplateK0hh_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GenerateMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct CPointerInputFrame *a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        CInputDest *a9)
{
  CTouchProcessor *v10; // rcx
  unsigned int v11; // ebx
  char v12; // di
  char v13; // dl
  __int16 v14; // r14
  unsigned int v15; // ebp
  __int16 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  HWND WindowHandle; // rax
  CInputDest *v20; // rcx
  int v21; // r9d
  HWND v22; // r10
  HWND v23; // rax
  CTouchProcessor *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned int v27; // r14d
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  const struct tagTHREADINFO *ThreadInfo; // rax
  char v31; // si
  char v32; // bp
  __int64 v33; // rax
  char v34; // si
  char v35; // bp
  __int64 UserSessionState; // rax
  HWND v37; // [rsp+20h] [rbp-88h]
  HWND v38; // [rsp+20h] [rbp-88h]
  USHORT v39; // [rsp+30h] [rbp-78h]
  __int16 v40; // [rsp+50h] [rbp-58h]
  unsigned __int64 v41; // [rsp+58h] [rbp-50h]

  v41 = a3;
  v10 = (CTouchProcessor *)WPP_GLOBAL_Control;
  v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( v13 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x115u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v14 = *(_WORD *)(a2 + 160);
  v15 = a5;
  v16 = *(_WORD *)(a2 + 172);
  v40 = v14;
  if ( a5 )
  {
    if ( !IsPointerInputMessage(a5) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10472);
    }
  }
  else
  {
    v15 = CTouchProcessor::PointerFlagsToMessage(v10, *(unsigned int *)(a2 + 180), a3);
    if ( !v15 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(UserSessionState + 70512),
          4u,
          4u,
          0x116u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v17) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( (_BYTE)v17 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x117u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_34;
    }
  }
  if ( *(_DWORD *)a9 )
  {
    goto LABEL_18;
  }
  if ( !*(_DWORD *)(a2 + 444) )
  {
    goto LABEL_16;
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(a2 + 352));
  if ( WindowHandle == v22 )
  {
    if ( a8 || (*(_DWORD *)a2 & 0x800) != 0 || CInputDest::CanCallerAccessDestination(v20) )
    {
LABEL_16:
      CInputDest::operator=((__int64)a9, a2 + 352, v18);
    }
  }
  else
  {
    if ( a8 || (*(_DWORD *)a2 & 0x800) != 0 )
    {
      v21 = 1;
    }
    if ( !CInputDest::SetupFromInputDestAndWindow(a9, a2 + 352, v22, v21) )
    {
      CInputDest::~CInputDest(a9, v17, v18);
    }
  }
  if ( *(_DWORD *)a9 )
  {
LABEL_18:
    if ( *((_DWORD *)a9 + 23) )
    {
      v23 = CInputDest::GetWindowHandle(a9);
      InputTraceLogging::Pointer::GenerateMessage(a4, v16, v41, v15, v23);
      if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
      {
        LOWORD(v37) = v16;
        McTemplateK0hh_EtwWriteTransfer((__int64)v24, &BeginPointerMessageGeneration, v25, v14, (__int64)v37);
      }
      v27 = CTouchProcessor::PostPointerMessage(v24, a9, a4, (const struct CPointerInfoNode *)a2, v41, v15, a6, a7, a8);
      if ( v27 )
      {
        ApiSetInkProcessorOnPointerMessagePosted(v15, v41);
        v17 = 73728LL;
        if ( (*(_DWORD *)(a2 + 180) & 0x12000) == 0x12000 )
        {
          PoLatencySensitivityHint(2LL);
          ThreadInfo = CInputDest::GetThreadInfo(a9);
          if ( ThreadInfo )
          {
            LastWokenThread::Set(ThreadInfo, 1, 0);
            ApiSetEditionHandleHungWindow((__int64)a9);
          }
        }
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
      {
        LOWORD(v38) = v16;
        McTemplateK0hh_EtwWriteTransfer(v26, &EndPointerMessageGeneration, v18, v40, (__int64)v38);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v17) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = 0;
      }
      if ( (_BYTE)v17 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v12,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x11Bu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v11 = v27;
      goto LABEL_34;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10534);
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v12 = 0;
    }
    if ( (_BYTE)v17 || v12 )
    {
      v39 = 282;
LABEL_43:
      WPP_RECORDER_AND_TRACE_SF_(
        v29->Logger,
        v17,
        v12,
        v29->AutoLogContext,
        5u,
        4u,
        v39,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 70512),
      4u,
      4u,
      0x118u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v17) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( (_BYTE)v17 || v12 )
  {
    v39 = 281;
    goto LABEL_43;
  }
LABEL_34:
  CInputDest::~CInputDest(a9, v17, v18);
  return v11;
}
