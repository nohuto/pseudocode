/*
 * XREFs of UserDeactivateMITInputProcessingHelper
 * Callers:
 *     <none>
 * Callees:
 *     UninitializeInputSensorsOnSharedThread
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall UserDeactivateMITInputProcessingHelper(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // r8
  NTSTATUS result; // eax
  char v6; // dl

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 5u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( (_BYTE)a2 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x13u,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  result = UninitializeInputSensorsOnSharedThread((__int64)v2, a2);
  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v6 = 1;
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v6 || v3 )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v6,
             v3,
             WPP_GLOBAL_Control->AutoLogContext,
             5u,
             2u,
             0x14u,
             &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  return result;
}
