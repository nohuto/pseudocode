/*
 * XREFs of ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     xxxProcessMouseEvent
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 *     ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?Initialize@CMouseRawInput@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?ProcessEvent@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@GGAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?SignaleInjectionCompleted@CMouseEvent@CMouseProcessor@@QEBAXXZ
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceStartProcessQueuedMouseEvents
 *     EtwTraceStopProcessQueuedMouseEvents
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::xxxProcessMouseEvent(CMouseProcessor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r15
  char *v7; // rdi
  CMouseProcessor *v8; // rcx
  __int64 v9; // r8
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  CMouseProcessor::CMouseEvent *v14; // rcx
  char v15; // bl
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rax
  unsigned int v22; // esi
  void (__fastcall **v23)(CMouseProcessor *__hidden, const struct CMouseProcessor::CMouseEvent *); // rbx
  unsigned __int8 (__fastcall *v24)(void ***); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  struct ContainerMouseInput *v35; // r8
  __int64 v36; // rdx
  void **v37; // [rsp+50h] [rbp-B8h] BYREF
  char *v38; // [rsp+58h] [rbp-B0h]
  int v39; // [rsp+60h] [rbp-A8h]
  void **v40; // [rsp+68h] [rbp-A0h] BYREF
  void **v41; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v42[2]; // [rsp+78h] [rbp-90h] BYREF
  int v43; // [rsp+88h] [rbp-80h]
  char v44[3456]; // [rsp+98h] [rbp-70h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v40, "ProcessMouse", 0LL);
  EtwTraceStartProcessQueuedMouseEvents(v2);
  memset(v44, 0, sizeof(v44));
  `vector constructor iterator'(
    v44,
    216LL,
    16LL,
    (void (__fastcall *)(char *))CMouseProcessor::RawMouseEvent::RawMouseEvent);
  v6 = CMouseProcessor::DequeueMouseEvents(this, (struct CMouseProcessor::RawMouseEvent *)v44);
  if ( v6 )
  {
    v7 = &v44[30];
    do
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v41,
        "ProcessMouseEvent",
        (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v40);
      InputTraceLogging::Mouse::ProcessEvent(
        *(_QWORD *)(v7 + 66),
        (const struct tagPOINT *)(v7 + 22),
        *((_WORD *)v7 - 1),
        *(unsigned __int16 *)v7,
        (const struct tagINPUT_MESSAGE_SOURCE *)(v7 + 90));
      v10 = v7 - 30;
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*(_DWORD *)(v7 + 98) & 0x8000) != 0 )
        {
          v42[0] = &CMouseProcessor::CMouseEvent::`vftable';
          v14 = (CMouseProcessor::CMouseEvent *)v42;
          v42[1] = v7 - 30;
          v43 = 0;
          goto LABEL_36;
        }
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid((unsigned int *)(v7 + 102));
      }
      else
      {
        CMouseProcessor::ComputeUIPIForMouseEvent(v8, (struct CMouseProcessor::RawMouseEvent *)(v7 - 30), v9);
      }
      v37 = &CMouseProcessor::CMouseEvent::`vftable';
      v38 = v7 - 30;
      v39 = 0;
      if ( (*(_DWORD *)(v7 + 98) & 1) == 0 && *(_DWORD *)(v7 + 94) != 1 )
      {
        if ( !CMouseProcessor::_EnforceMouseProducerForegroundAccess(v12, (CMouseProcessor::CMouseEvent *)&v37, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v15 = 0;
          }
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(UserSessionState + 70512),
              3u,
              6u,
              0x10u,
              (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
          }
          InputTraceLogging::Mouse::DropInput(*((_QWORD *)v38 + 12), 10LL);
          goto LABEL_37;
        }
        v10 = v38;
      }
      v19 = *((unsigned int *)v10 + 32);
      if ( (v19 & 0x8000) != 0 )
      {
        if ( !*((_QWORD *)v10 + 26) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8237);
        }
      }
      else
      {
        if ( (v19 & 0x800) == 0 )
        {
          v20 = (v19 & 0x40) != 0 ? 16 : 32;
          if ( (v19 & 0x80u) != 0LL )
          {
            v20 |= 8u;
          }
          v21 = W32GetUserSessionState(v19, v11, v13);
          CInputGlobals::UpdateInputGlobals(
            *(_QWORD *)(v21 + 3048),
            *((_QWORD *)v38 + 11),
            3,
            *((_WORD *)v38 + 14),
            0,
            v20);
        }
        CMouseProcessor::CMouseRawInput::Initialize(
          (CMouseProcessor *)((char *)this + 4208),
          (const struct CMouseProcessor::CMouseEvent *)&v37);
        v22 = 0;
        v23 = &off_140261B60;
        do
        {
          v24 = (unsigned __int8 (__fastcall *)(void ***))*(v23 - 1);
          if ( !v24 || v24(&v37) )
          {
            (*v23)(this, (const struct CMouseProcessor::CMouseEvent *)&v37);
          }
          ++v22;
          v23 += 2;
        }
        while ( v22 < 3 );
        if ( IsMouseIVEnabled(v26, v25, v27) && isRootPartition(v29, v28, v30) )
        {
          CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
            (CMouseProcessor *)((char *)this + 4600),
            (const struct CMouseProcessor::CMouseEvent *)&v37);
        }
      }
      v14 = (CMouseProcessor::CMouseEvent *)&v37;
LABEL_36:
      CMouseProcessor::CMouseEvent::SignaleInjectionCompleted(v14);
LABEL_37:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v41, v18);
      v7 += 216;
      --v6;
    }
    while ( v6 );
  }
  if ( IsMouseIVEnabled(v4, v3, v5) && isRootPartition(v32, v31, v33) )
  {
    CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
      (CMouseProcessor *)((char *)this + 4600),
      v34,
      v35);
  }
  EtwTraceStopProcessQueuedMouseEvents(v32);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v40, v36);
}
