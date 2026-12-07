/*
 * XREFs of ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?CanFilterInput@CPalmRejectZoneInfo@@QEAA_NXZ
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 *     GetUserHandedness
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

bool __fastcall DelayZonePalmRejection::HitTestRejectionRegion(
        DelayZonePalmRejection *this,
        void *a2,
        POINT a3,
        POINT a4,
        bool *a5,
        struct CDelayZonePanelTelemetryData *a6)
{
  char *v6; // r15
  bool v7; // bp
  char *v8; // rsi
  char v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r15
  int v17; // edi
  const char *v18; // rbx
  __int64 UserSessionState; // rax

  v6 = (char *)this + 72;
  v7 = 0;
  v8 = (char *)*((_QWORD *)this + 9);
  if ( v8 == (char *)this + 72 )
  {
    return 0;
  }
  v13 = 1;
  while ( v8 != v6 )
  {
    LODWORD(this) = ((unsigned int)GetUserHandedness((__int64)this) != 0) + 1;
    if ( ((unsigned int)this & *((_DWORD *)v8 + 23)) == 0 )
    {
      goto LABEL_12;
    }
    if ( v8[60] )
    {
      if ( *((void **)v8 + 12) != a2 )
      {
        goto LABEL_12;
      }
      v7 = PtInRect((const RECT *)(v8 + 24), a4);
    }
    else
    {
      if ( !CPalmRejectZoneInfo::CanFilterInput((CPalmRejectZoneInfo *)v8) )
      {
        goto LABEL_12;
      }
      v7 = CPalmRejectZoneInfo::HitTestDelayZonePalmRejectionRegion((CPalmRejectZoneInfo *)v8, a3, (RECT *)a6);
    }
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v13 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_DWORD *)v8 + 14);
        v18 = "true";
        if ( !v8[60] )
        {
          v18 = "false";
        }
        UserSessionState = W32GetUserSessionState("false", v14, v15);
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v13,
          v16,
          *(void **)(UserSessionState + 70512),
          4u,
          4u,
          0x1Eu,
          (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
          v18,
          v17);
      }
      *a5 = v8[60];
      return v7;
    }
LABEL_12:
    v8 = *(char **)v8;
  }
  return v7;
}
