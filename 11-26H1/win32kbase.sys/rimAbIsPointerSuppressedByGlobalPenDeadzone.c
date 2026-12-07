/*
 * XREFs of rimAbIsPointerSuppressedByGlobalPenDeadzone
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointInGlobalPenDeadzone
 *     RIMIsTouchPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_dDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByGlobalPenDeadzone(
        __int64 a1,
        __int64 a2,
        const struct tagPOINTER_INFO *a3)
{
  unsigned int IsPointInGlobalPenDeadzone; // r15d
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r14
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-68h]

  IsPointInGlobalPenDeadzone = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 167);
  }
  if ( (unsigned int)RIMIsTouchPointerDevice(a2) )
  {
    IsPointInGlobalPenDeadzone = rimAbIsPointInGlobalPenDeadzone(
                                   a1,
                                   (const struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
                                   a3);
    if ( IsPointInGlobalPenDeadzone )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v8 = WPP_GLOBAL_Control->Flags[0], (v8 & 1) == 0)
        || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v8, WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_dDdd(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 20504),
          v13,
          1u,
          0xCu,
          (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
      }
    }
  }
  return IsPointInGlobalPenDeadzone;
}
