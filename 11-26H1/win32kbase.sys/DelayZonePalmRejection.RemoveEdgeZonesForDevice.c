/*
 * XREFs of ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callers:
 *     RemoveAllEdgePalmRejectionZonesForDevice
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall DelayZonePalmRejection::RemoveEdgeZonesForDevice(PERESOURCE *this, void *a2)
{
  PERESOURCE *v2; // rdi
  __int64 v5; // rdx
  bool IsLockedShared; // r12
  struct CPalmRejectZoneInfo *v7; // rbx
  char v8; // bp
  char v9; // r15
  __int64 UserSessionState; // rax
  struct CPalmRejectZoneInfo *v11; // rax
  struct CPalmRejectZoneInfo *v13; // [rsp+80h] [rbp+8h] BYREF

  v2 = this + 14;
  IsLockedShared = tagDomLock::IsLockedShared(this + 14);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v2);
  }
  v7 = (struct CPalmRejectZoneInfo *)this[9];
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70512),
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
      a2);
  }
  while ( v7 != (struct CPalmRejectZoneInfo *)(this + 9) )
  {
    v11 = v7;
    v13 = v7;
    v7 = *(struct CPalmRejectZoneInfo **)v7;
    if ( *((void **)v11 + 12) == a2 )
    {
      DelayZonePalmRejection::RemoveDelayZoneFromListInternal(this, &v13);
    }
  }
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v2);
  }
  return 1;
}
