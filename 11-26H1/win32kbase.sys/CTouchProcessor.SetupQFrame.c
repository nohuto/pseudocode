/*
 * XREFs of ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 * Callers:
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?InitializeQFrameCoalesceState@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@H@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct CPointerQFrame *__fastcall CTouchProcessor::SetupQFrame(
        CTouchProcessor *this,
        struct CPointerInputFrame *a2,
        __int64 a3,
        const struct CInputDest *a4,
        int a5)
{
  char v8; // si
  char v9; // dl
  char v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // ebp
  __int64 v13; // rdi
  CInputDest *v14; // rax
  CInputDest *v15; // rbx
  __int64 v16; // r8
  CTouchProcessor *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // dl
  _BYTE v22[128]; // [rsp+40h] [rbp-A8h] BYREF

  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8036);
  }
  if ( !*((_DWORD *)a2 + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2255);
  }
  if ( !a3 && *(_DWORD *)a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2256);
  }
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x44u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v11 = *((_DWORD *)a2 + 12);
  v12 = 0;
  v13 = *((_QWORD *)a2 + 31);
  if ( v11 )
  {
    while ( *(_DWORD *)v13 != -1 )
    {
      if ( *(_QWORD *)(v13 + 8) == a3 )
      {
        goto LABEL_16;
      }
      v13 += 160LL;
      if ( ++v12 >= v11 )
      {
        goto LABEL_14;
      }
    }
    goto LABEL_17;
  }
LABEL_14:
  if ( v12 >= v11 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2278);
  }
LABEL_16:
  if ( *(_DWORD *)v13 == -1 )
  {
LABEL_17:
    v14 = CInputDest::CInputDest((CInputDest *)v22, a4);
    *(_DWORD *)v13 = v12;
    *(_QWORD *)(v13 + 8) = a3;
    v15 = v14;
    CInputDest::operator=(v13 + 16, (__int64)v14, v16);
    *(_DWORD *)(v13 + 140) &= 0xFFFFFFE7;
    *(_DWORD *)(v13 + 136) = 0;
    CTouchProcessor::InitializeQFrameCoalesceState(v17, (struct CPointerQFrame *)v13, a5);
    CInputDest::~CInputDest(v15, v18, v19);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v20 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x45u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return (struct CPointerQFrame *)v13;
}
