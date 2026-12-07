/*
 * XREFs of ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     NtMITDispatchCompletion
 *     UserKSTWait
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall IOCPDispatcher::HandleThreadDispatcherSignal(IOCPDispatcher *this, unsigned int a2)
{
  __int64 v4; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  void *v6; // r8
  void *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  void (__fastcall *v13)(_QWORD); // rax
  void *v14; // [rsp+20h] [rbp-28h]
  void **v15; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 < *((_DWORD *)this + 724) )
  {
    v4 = 32LL * a2;
    if ( *(_QWORD *)((char *)this + v4 + 2584) )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v15, "HandleInputThreadSignal", 0LL);
      IsEnabledDeviceUsageNoInline = Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline();
      v6 = *(void **)((char *)this + v4 + 2576);
      v7 = *(void **)((char *)this + v4 + 2584);
      LODWORD(v14) = a2;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( !IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, v7, v6, -2147483647, v14) )
        {
          v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              *(void **)(UserSessionState + 70512),
              2u,
              2u,
              0x1Cu,
              &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
          }
LABEL_16:
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v15, v8);
          return;
        }
      }
      else
      {
        IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, v7, v6, -2147483647, v14);
      }
      v13 = *(void (__fastcall **)(_QWORD))((char *)this + v4 + 2592);
      if ( v13 )
      {
        v13(*(_QWORD *)((char *)this + v4 + 2600));
      }
      goto LABEL_16;
    }
  }
}
