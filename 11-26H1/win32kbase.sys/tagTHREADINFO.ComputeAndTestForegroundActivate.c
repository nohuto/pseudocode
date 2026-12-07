/*
 * XREFs of ?ComputeAndTestForegroundActivate@tagTHREADINFO@@QEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

bool __fastcall tagTHREADINFO::ComputeAndTestForegroundActivate(tagTHREADINFO *this)
{
  char v1; // bp
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  char v6; // bl
  char v7; // di
  __int64 v8; // rax
  char v9; // r14
  int v10; // edi
  unsigned int TID; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax

  v1 = 1;
  if ( (*((_DWORD *)this + 443) & 1) != 0
    && (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *((_DWORD *)this + 442) > 0x1388 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0xFFFFF78000000004uLL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 70512),
        4u,
        0xDu,
        0xCu,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
    }
    *((_DWORD *)this + 443) &= ~1u;
  }
  if ( (*((_DWORD *)this + 443) & 0x20) != 0
    && (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *((_DWORD *)this + 444) > 0x1F4 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control, 0xFFFFF78000000004uLL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 70512),
        4u,
        0xDu,
        0xDu,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
    }
    *((_DWORD *)this + 443) &= ~0x20u;
    *((_DWORD *)this + 444) = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v1 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *((_DWORD *)this + 443);
    TID = (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)this);
    v14 = W32GetUserSessionState(v13, v12);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v1,
      v9,
      *(void **)(v14 + 70512),
      4u,
      0xDu,
      0xEu,
      (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      TID,
      v10);
  }
  return *((_DWORD *)this + 443) != 0;
}
