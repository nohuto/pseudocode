/*
 * XREFs of ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 * Callers:
 *     AddPalmRejectionDelayZone
 * Callees:
 *     ??0CEResourceLockExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@@Z
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?GetNewDelayZoneListIndex@DelayZonePalmRejection@@AEAAKXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall DelayZonePalmRejection::AddDelayZoneToList(
        PERESOURCE *this,
        void *a2,
        struct tagRECT *a3,
        void *a4,
        struct tagRECT *a5,
        int a6)
{
  unsigned int v9; // r13d
  struct CompositionInputObject *v10; // r15
  struct CompositionInputObject *v11; // r14
  __int64 v12; // rdx
  char v13; // di
  int v14; // esi
  char v15; // bp
  __int64 UserSessionState; // rax
  int v17; // eax
  char *v18; // rbx
  struct tagRECT *v19; // rax
  struct tagRECT *v20; // r15
  int v21; // eax
  unsigned int NewDelayZoneListIndex; // eax
  _QWORD *v23; // rdx
  __int64 v24; // r8
  int v25; // esi
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  struct CompositionInputObject *v31[2]; // [rsp+50h] [rbp-58h] BYREF
  PERESOURCE *v32[9]; // [rsp+60h] [rbp-48h] BYREF
  struct CompositionInputObject *v33; // [rsp+B0h] [rbp+8h] BYREF
  struct tagRECT *v34; // [rsp+C0h] [rbp+18h]

  v34 = a3;
  CEResourceLockExclusiveIfNeeded::CEResourceLockExclusiveIfNeeded((CEResourceLockExclusiveIfNeeded *)v32, this + 14);
  v9 = 0;
  v33 = 0LL;
  v31[0] = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v13 = 1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
  {
    v14 = -1073741749;
LABEL_3:
    LOBYTE(a4) = 0;
    goto LABEL_4;
  }
  if ( a2 )
  {
    v14 = CompositionInputObject::ResolveHandle(a2, 1u, 1, &v33);
    if ( v14 < 0 )
    {
      goto LABEL_3;
    }
    v10 = v33;
  }
  if ( a4 )
  {
    v17 = CompositionInputObject::ResolveHandle(a4, 1u, 1, v31);
    a4 = 0LL;
    v14 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_4;
    }
    v11 = v31[0];
  }
  v18 = (char *)Win32AllocPoolZInitImpl(256LL, 0x68uLL, 2053403477LL);
  if ( !v18 )
  {
    v14 = -1073741801;
LABEL_4:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = (char)a4;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        v15,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x18u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v14);
    }
    goto LABEL_38;
  }
  if ( v10 )
  {
    ObReferenceObjectByPointer(v10, 3u, ExCompositionObjectType, 0);
  }
  if ( v11 )
  {
    ObReferenceObjectByPointer(v11, 3u, ExCompositionObjectType, 0);
  }
  v19 = a5;
  *((_QWORD *)v18 + 9) = v10;
  v20 = v34;
  *((_QWORD *)v18 + 10) = v11;
  *(struct tagRECT *)(v18 + 24) = *v20;
  *(struct tagRECT *)(v18 + 40) = *v19;
  *((_QWORD *)v18 + 2) = KeGetCurrentThread();
  if ( a6 == (_DWORD)a4 )
  {
    v21 = (int)a4;
  }
  else
  {
    v21 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 56LL);
  }
  *((_DWORD *)v18 + 16) = v21;
  NewDelayZoneListIndex = DelayZonePalmRejection::GetNewDelayZoneListIndex((DelayZonePalmRejection *)this);
  *((_DWORD *)v18 + 14) = NewDelayZoneListIndex;
  v9 = NewDelayZoneListIndex;
  *((_DWORD *)v18 + 23) = 3;
  *((_DWORD *)v18 + 22) = *((_DWORD *)this + 26);
  v23 = this + 9;
  *((_QWORD *)v18 + 12) = a4;
  v18[60] = (char)a4;
  v24 = (__int64)this[9];
  if ( *(PERESOURCE **)(v24 + 8) != this + 9 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v18 = v24;
  *((_QWORD *)v18 + 1) = v23;
  *(_QWORD *)(v24 + 8) = v18;
  *v23 = v18;
  v25 = *((_DWORD *)this + 23) + 1;
  *((_DWORD *)this + 23) = v25;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = (char)a4;
  }
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v13,
      v26,
      *(void **)(v27 + 70512),
      4u,
      4u,
      0x17u,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
      v9,
      v25);
  }
  v28 = (__int64)this[15];
  if ( v28 )
  {
    v29 = *((_DWORD *)this + 1);
    *(struct tagRECT *)v31 = *v20;
    DelayZoneTelemetry::UpdateDelayZoneStateInfo(v28, v29, v24, 3, v31);
  }
LABEL_38:
  CInpLockGuardShared::~CInpLockGuardShared(v32);
  return v9;
}
