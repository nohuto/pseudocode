/*
 * XREFs of ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 * Callers:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 * Callees:
 *     ?ClearSession@DelayZoneTelemetry@@QEAAXXZ
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandleFlushDelayZonePalmRejectInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DelayZonePalmRejection::OnDeviceRemoval(DelayZonePalmRejection *this, void *a2)
{
  void *v2; // rsi
  _UNKNOWN **v5; // rdx
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  bool v9; // zf
  void *v10; // rbp
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  DelayZoneTelemetry *v21; // rcx
  __int128 v22; // [rsp+50h] [rbp-28h] BYREF

  v2 = (void *)*((_QWORD *)this + 4);
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( v2 && v2 == a2 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70512),
        4u,
        4u,
        0x14u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v2);
      v5 = &WPP_RECORDER_INITIALIZED;
    }
    v9 = *((_DWORD *)this + 10) == 0;
    *((_DWORD *)this + 11) = 0;
    *((_QWORD *)this + 4) = 0LL;
    if ( v9 )
    {
      *((_QWORD *)this + 2) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v10 = (void *)*((_QWORD *)this + 2);
  if ( v10 && v10 == a2 )
  {
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70512),
        4u,
        4u,
        0x15u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v10);
    }
    v9 = *((_DWORD *)this + 1) == 1;
    *((_DWORD *)this + 10) = 0;
    *((_QWORD *)this + 2) = 0LL;
    if ( v9 )
    {
      v15 = W32GetUserSessionState(v11, v5);
      CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v15 + 17880), 1, 0);
      v18 = *((_QWORD *)this + 15);
      *((_BYTE *)this + 8) = 0;
      if ( v18 )
      {
        v19 = *((_DWORD *)this + 1);
        v22 = 0LL;
        DelayZoneTelemetry::UpdateDelayZoneStateInfo(v18, v19, v17, 2, &v22);
      }
      v20 = W32GetUserSessionState(v18, v16);
      CHidInput::HandleFlushDelayZonePalmRejectInputTimer(*(CHidInput **)(v20 + 17880));
      *((_BYTE *)this + 9) = 1;
    }
    if ( *((_DWORD *)this + 1) == 2 && !*((_DWORD *)this + 11) )
    {
      *((_QWORD *)this + 4) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v21 = (DelayZoneTelemetry *)*((_QWORD *)this + 15);
  if ( v21 )
  {
    DelayZoneTelemetry::ClearSession(v21);
  }
}
