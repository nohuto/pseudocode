/*
 * XREFs of RIMMarkSiblingMouseDevice
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?RimDeviceExtendedProps@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     RIMCAUsageToLegacyFlag
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RIMMarkSiblingMouseDevice(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bp
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax

  v3 = a2;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x52u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      a1);
  }
  *((_WORD *)a1 + 444) = (*((_WORD *)a1 + 444) | RIMCAUsageToLegacyFlag(v3)) & 0xFFFE;
  if ( v3 == 5 )
  {
    *((_DWORD *)a1 + 42) |= 0x18000000u;
  }
  InputTraceLogging::RIM::RimDeviceExtendedProps(a1);
}
