/*
 * XREFs of RIMDeviceNotifyUsingAsyncInputWork
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 *     W32AttachToSessionAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAsyncInputWorkItem
 *     RimDeviceTypeToRimInputType
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 *     WPP_RECORDER_AND_TRACE_SF_Sd
 */

__int64 __fastcall RIMDeviceNotifyUsingAsyncInputWork(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned int v5; // r12d
  char v6; // si
  char v7; // r15
  const wchar_t *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  char *v12; // rax
  __int64 v13; // rdx
  char v14; // r15
  char v15; // r13
  __int64 v16; // r14
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-138h]
  PCUNICODE_STRING SourceString; // [rsp+28h] [rbp-130h]
  PCUNICODE_STRING SourceStringa; // [rsp+28h] [rbp-130h]
  __int64 v25; // [rsp+38h] [rbp-120h]
  __int64 v26; // [rsp+40h] [rbp-118h]
  _BYTE v27[192]; // [rsp+70h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  v4 = *(_QWORD *)(a2 + 320);
  v5 = 0;
  if ( *(struct _KTHREAD **)(v4 + 40) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 544);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    RimDeviceTypeToRimInputType(a2, *(_DWORD *)(a2 + 48));
    v8 = *(const wchar_t **)(a2 + 200);
    UserSessionState = W32GetUserSessionState(v10, v9);
    WPP_RECORDER_AND_TRACE_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20504),
      v22,
      (__int64)SourceString,
      0x16u,
      v25,
      v8);
  }
  v12 = RIMAllocateAsyncInputWorkItem(
          (PVOID)v4,
          *(_QWORD **)(a2 + 32),
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 120LL),
          0LL,
          (_OWORD *)(a1 + 4),
          0LL,
          0,
          1);
  if ( v12 )
  {
    RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)v4, (char **)v12);
  }
  else
  {
    v5 = -1073741801;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_QWORD *)(v4 + 72);
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      HIDWORD(v26) = HIDWORD(v16);
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 20504),
        4u,
        (__int64)SourceStringa,
        0x17u,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    LODWORD(v26) = v5;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 20504),
      4u,
      1u,
      0x18u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v26);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  return v5;
}
