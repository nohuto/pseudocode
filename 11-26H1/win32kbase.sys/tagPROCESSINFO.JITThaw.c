/*
 * XREFs of ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 * Callers:
 *     ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?Thaw@tagPROCESSINFO@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall tagPROCESSINFO::JITThaw(tagPROCESSINFO *this, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // si
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  char v11; // bl
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      v13,
      0xEu,
      0x27u,
      (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    tagPROCESSINFO::Thaw(this, v7, v8);
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v11,
        *(void **)(v12 + 70512),
        4u,
        0xEu,
        0x28u,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
    }
    return 0;
  }
}
