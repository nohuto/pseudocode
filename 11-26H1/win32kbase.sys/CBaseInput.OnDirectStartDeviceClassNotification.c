/*
 * XREFs of ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     RIMDirectStartDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CBaseInput::OnDirectStartDeviceClassNotification(char **this)
{
  unsigned int Count; // eax
  WPP_TRACE_CONTROL_BLOCK *v3; // rdx
  __int64 v4; // rcx
  int started; // edi
  __int64 v6; // r8
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  void **v11; // [rsp+68h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v11, "OnDirectStartDeviceClassNotification", 0LL);
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  started = RIMDirectStartDeviceClassNotifications(this[1], (__int64)gpWin32kDriverObject);
  if ( started < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    v7 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v4 = WPP_GLOBAL_Control->Flags[0];
      if ( (v4 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 1;
      }
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70512),
        2u,
        2u,
        0x10u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
        started);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v11, (__int64)v3);
  return (unsigned int)started;
}
