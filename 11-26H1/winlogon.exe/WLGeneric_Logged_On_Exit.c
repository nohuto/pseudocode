/*
 * XREFs of ?WLGeneric_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall WLGeneric_Logged_On_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10Bu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  WaitForSingleObject(a1[4], 0xFFFFFFFF);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
