/*
 * XREFs of ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 * Callers:
 *     NtUserDestroyPalmRejectionDelayZone
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall DelayZonePalmRejection::RemoveDelayZoneFromList(PERESOURCE *this, int a2)
{
  PERESOURCE *v2; // rdi
  __int64 v5; // rdx
  PERESOURCE i; // rbx
  char v8; // di
  char v9; // bp
  __int64 UserSessionState; // rax
  __int128 v11; // xmm6
  char v12; // bl
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  PERESOURCE *v16; // [rsp+40h] [rbp-48h] BYREF
  bool IsLockedShared; // [rsp+48h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  struct CPalmRejectZoneInfo *v19; // [rsp+90h] [rbp+8h] BYREF

  v2 = this + 14;
  v16 = this + 14;
  IsLockedShared = tagDomLock::IsLockedShared(this + 14);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v2);
  }
  for ( i = this[9]; ; i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    if ( i == (PERESOURCE)(this + 9) )
    {
      goto LABEL_7;
    }
    if ( i->OwnerEntry.EntryCounts.Value == a2 )
    {
      break;
    }
  }
  v19 = (struct CPalmRejectZoneInfo *)i;
  if ( !i || (struct _KTHREAD *)i->OwnerTable != KeGetCurrentThread() )
  {
LABEL_7:
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v2);
    }
    return 0;
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70512),
      4u,
      4u,
      0x1Bu,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
  }
  v11 = *(_OWORD *)&i->ActiveCount;
  v12 = DelayZonePalmRejection::RemoveDelayZoneFromListInternal(this, &v19);
  if ( v12 )
  {
    v14 = (__int64)this[15];
    if ( v14 )
    {
      v15 = *((_DWORD *)this + 1);
      v18 = v11;
      DelayZoneTelemetry::UpdateDelayZoneStateInfo(v14, v15, v13, 4, &v18);
    }
  }
  CInpLockGuardShared::~CInpLockGuardShared(&v16);
  return v12;
}
