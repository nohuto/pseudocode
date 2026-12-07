/*
 * XREFs of ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?ComputeCoalescingStrategy@CMouseProcessor@@AEBA?AW4CoalescingStrategy@1@PEBVMouseInputDataEx@1@AEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@AEBUtagINPUT_MESSAGE_SOURCE@@W4RawMouseProcessingOptions@@PEBUMouseInputProcessingState@@@Z
 *     ?ComputeMouseDataInputSource@MouseInputDataEx@CMouseProcessor@@QEBAXPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 *     ?QueueEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GG@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionInitiateMouseEventProcessing
 *     EtwTraceMouseInputCoalesced
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEditionComputeInjectorUIPISupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::QueueMouseEvent(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        struct MouseInputProcessingState *a3,
        const struct _SUBPIXELS *a4,
        const struct tagUIPI_INFO_INT *a5,
        const struct tagPOINT *a6)
{
  struct MouseInputProcessingState *v8; // r13
  unsigned int v9; // edi
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm6
  __int64 v13; // rcx
  char v14; // r15
  bool v15; // al
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rcx
  tagINPUT_MESSAGE_SOURCE v19; // xmm0_8
  INPUT_MESSAGE_DEVICE_TYPE v20; // eax
  __int64 v21; // rax
  struct W32_PUSH_LOCK *v22; // rbx
  int v23; // eax
  _WORD *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // r12
  char v28; // r13
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  char v36; // r12
  char v37; // r13
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  _WORD *v43; // rsi
  __int64 v44; // r8
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // si
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  char v53; // si
  char v54; // r12
  __int64 UserSessionState; // rax
  __int64 v56; // rcx
  char v57; // r12
  char v58; // r13
  __int64 v59; // rax
  tagINPUT_MESSAGE_SOURCE *v60; // r12
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  tagINPUT_MESSAGE_SOURCE v64; // rcx
  bool v65; // zf
  __int128 v66; // xmm1
  int v67; // eax
  int v68; // eax
  bool v69; // [rsp+50h] [rbp-41h]
  bool v70; // [rsp+51h] [rbp-40h]
  int v71; // [rsp+54h] [rbp-3Dh]
  tagINPUT_MESSAGE_SOURCE v72[2]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v73[20]; // [rsp+70h] [rbp-21h] BYREF
  int v74; // [rsp+88h] [rbp-9h]
  char v75; // [rsp+E8h] [rbp+57h]

  v8 = a3;
  v69 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v9 = 0;
  *(_QWORD *)v73 = 0xFFFFFFFFLL;
  *(_QWORD *)&v73[12] = 0LL;
  v70 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 256);
  *(_DWORD *)&v73[8] = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v72, *((int **)a2 + 10));
    v11 = *(_OWORD *)v10;
    *(_DWORD *)&v73[16] = *(_DWORD *)(v10 + 16);
    *(_OWORD *)v73 = v11;
  }
  v12 = 0LL;
  v75 = 0;
  *(_OWORD *)&v72[0].deviceType = 0LL;
  v14 = 1;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && v69
    && (int)IsEditionComputeInjectorUIPISupported(v13) >= 0 )
  {
    v15 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1);
    if ( a5 )
    {
      if ( v15 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3585);
      }
      v12 = *(_OWORD *)a5;
      v75 = 1;
    }
    else if ( !v15 )
    {
      v75 = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
      if ( CurrentProcessWin32Process )
      {
        v18 = -*(_QWORD *)CurrentProcessWin32Process;
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v19 = *(tagINPUT_MESSAGE_SOURCE *)(CurrentProcessWin32Process + 304);
      v20 = *(_DWORD *)(CurrentProcessWin32Process + 312);
      v72[0] = v19;
      v72[1].deviceType = v20;
      v21 = PsGetCurrentProcessWin32Process(v18);
      if ( v21 )
      {
        v21 &= -(__int64)(*(_QWORD *)v21 != 0LL);
      }
      v72[1].originId = *(int *)(v21 + 12) < 0;
      v12 = *(_OWORD *)&v72[0].deviceType;
    }
  }
  v72[0] = 0LL;
  CMouseProcessor::MouseInputDataEx::ComputeMouseDataInputSource(a2, v72);
  v22 = (CMouseProcessor *)((char *)this + 3520);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440);
  v71 = CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions((__int64)a2);
  v23 = CMouseProcessor::ComputeCoalescingStrategy((__int64)this, (__int64)a2, (__int64)v73, v72, v71, (__int64)v8);
  v74 = v23;
  switch ( v23 )
  {
    case 0:
      v24 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
      if ( !v24 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v53 = 0;
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(UserSessionState + 70512),
            2u,
            6u,
            0x15u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        InputTraceLogging::Mouse::DropInput(*((_QWORD *)a2 + 7), 5LL);
        W32ReleasePushLockExclusiveEx(v22);
        v56 = 1LL;
        LOBYTE(v9) = *((_DWORD *)a2 + 26) != 0;
        goto LABEL_105;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v57 = 0;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v57,
          v58,
          *(void **)(v59 + 70512),
          4u,
          6u,
          0x16u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      goto LABEL_75;
    case 1:
      v43 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v43 + 32) & 0x800) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3656);
      }
      *((_DWORD *)v43 + 32) |= 0x10000u;
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v44);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v46,
          *(void **)(v47 + 70512),
          4u,
          6u,
          0x18u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v45);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v48, v49, v50);
      W32ReleasePushLockExclusiveEx(v22);
      return;
    case 2:
      v24 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
      if ( (*((_DWORD *)v24 + 32) & 0x800) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3674);
      }
      *((_DWORD *)v24 + 32) |= 0x10000u;
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v36 = 0;
      }
      v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 70512),
          4u,
          6u,
          0x19u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      EtwTraceMouseInputCoalesced((__int64)v35);
      InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v39, v40, v41);
LABEL_75:
      v8 = a3;
LABEL_76:
      v24[12] = *(_WORD *)a2;
      v24[14] = *((_WORD *)a2 + 2);
      v24[15] = *((_WORD *)a2 + 3);
      *((_DWORD *)v24 + 8) = *((_DWORD *)a2 + 2);
      v24[18] = *((_WORD *)a2 + 1);
      *((tagINPUT_MESSAGE_SOURCE *)v24 + 15) = v72[0];
      *((_DWORD *)v24 + 50) = *((_DWORD *)a2 + 22);
      *((_QWORD *)v24 + 24) = *((_QWORD *)a2 + 12);
      goto LABEL_77;
  }
  if ( v23 != 3 )
  {
    v24 = 0LL;
    goto LABEL_76;
  }
  v24 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v25 = WPP_GLOBAL_Control->Flags[0], (v25 & 0x20) == 0)
    || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v27 = 0;
  }
  v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v29 = W32GetUserSessionState(v25, WPP_GLOBAL_Control, v26);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v27,
      v28,
      *(void **)(v29 + 70512),
      4u,
      6u,
      0x17u,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  EtwTraceMouseInputCoalesced(v25);
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v30, v31, v32);
  v8 = a3;
  if ( ((*((_BYTE *)v24 + 128) | (unsigned __int8)v71) & 0x10) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3703);
    }
    if ( v24[14] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3704);
    }
    if ( (*((_BYTE *)a2 + 2) & 1) == 0 && (v24[18] & 1) == 0 && ((*((_DWORD *)v24 + 32) | v71) & 0x2000) == 0 )
    {
      *((_DWORD *)a3 + 2) += *((_DWORD *)v24 + 11) + *((_DWORD *)v24 + 19);
      *((_DWORD *)a3 + 3) += *((_DWORD *)v24 + 12) + *((_DWORD *)v24 + 20);
    }
  }
LABEL_77:
  v60 = (tagINPUT_MESSAGE_SOURCE *)(v24 + 26);
  *(_OWORD *)v24 = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)v24 + 2) = *((_QWORD *)a2 + 5);
  *((_DWORD *)v24 + 10) = *((_DWORD *)a2 + 5);
  *(_QWORD *)(v24 + 30) = 0LL;
  *(_QWORD *)(v24 + 38) = 0LL;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
  {
    v72[0] = *(tagINPUT_MESSAGE_SOURCE *)((char *)a2 + 12);
    v64 = v72[0];
    *v60 = v72[0];
    *(_QWORD *)(v24 + 22) = 0LL;
  }
  else
  {
    v64 = *(tagINPUT_MESSAGE_SOURCE *)(W32GetUserSessionState(v62, v61, v63) + 20352);
    *v60 = v64;
    v72[0] = *(tagINPUT_MESSAGE_SOURCE *)((char *)a2 + 12);
    *(tagINPUT_MESSAGE_SOURCE *)(v24 + 22) = v72[0];
    if ( a4 )
    {
      *(_QWORD *)(v24 + 30) = *(_QWORD *)a4;
    }
  }
  *(tagINPUT_MESSAGE_SOURCE *)(v24 + 34) = v64;
  if ( *((_DWORD *)v8 + 2) || *((_DWORD *)v8 + 3) )
  {
    if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3751);
    }
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3752);
    }
    *(_QWORD *)(v24 + 38) = *((_QWORD *)v8 + 1);
    *((_QWORD *)v8 + 1) = 0LL;
  }
  v65 = (*((_DWORD *)v24 + 32) & 0x10000) == 0;
  *(_OWORD *)(v24 + 44) = *((_OWORD *)a2 + 3);
  v66 = *((_OWORD *)a2 + 4);
  *((_DWORD *)v24 + 32) = v71;
  *(_OWORD *)(v24 + 52) = v66;
  if ( !v65 )
  {
    if ( (v71 & 0x800) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3773);
    }
    *((_DWORD *)v24 + 32) |= 0x10000u;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v74 != 3 )
  {
    v67 = *(_DWORD *)&v73[16];
    *(_OWORD *)(v24 + 66) = *(_OWORD *)v73;
    *((_DWORD *)v24 + 37) = v67;
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && v75 )
  {
    if ( !v69 || CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3792);
    }
    v73[16] = 1;
    v68 = *(_DWORD *)&v73[16];
    *(_OWORD *)(v24 + 76) = v12;
    *((_DWORD *)v24 + 42) = v68;
  }
  if ( a6 )
  {
    *((_DWORD *)v24 + 32) |= 0x4000u;
    *(struct tagPOINT *)(v24 + 34) = *a6;
  }
  W32ReleasePushLockExclusiveEx(v22);
  InputTraceLogging::Mouse::QueueEvent(*((_QWORD *)v24 + 12), (const struct tagPOINT *)(v24 + 26), v24[14], v24[15]);
  if ( v70 )
  {
    LOBYTE(v9) = *((_DWORD *)a2 + 26) != 0;
    v56 = 0LL;
LABEL_105:
    ApiSetEditionInitiateMouseEventProcessing(v56, v9);
  }
}
