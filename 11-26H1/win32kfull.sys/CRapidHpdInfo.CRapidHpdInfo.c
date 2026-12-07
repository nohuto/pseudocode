/*
 * XREFs of ??0CRapidHpdInfo@@AEAA@PEAVCMonitorTopology@@AEBU_GUID@@@Z
 * Callers:
 *     ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

CRapidHpdInfo *__fastcall CRapidHpdInfo::CRapidHpdInfo(
        CRapidHpdInfo *this,
        struct CMonitorTopology *a2,
        const struct _GUID *a3)
{
  char v5; // di
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  struct _GUID v8; // xmm0
  char v9; // si
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax

  v5 = 1;
  v6 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  *(_QWORD *)this = (v6 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v7 = (v6 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = v7;
  v8 = *a3;
  *((_QWORD *)this + 5) = a2;
  *(struct _GUID *)((char *)this + 24) = v8;
  _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_DWORD *)(W32GetUserSessionState(WPP_GLOBAL_Control, v7, a3, v6) + 72504);
    UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xBu,
      &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
      v10);
  }
  return this;
}
