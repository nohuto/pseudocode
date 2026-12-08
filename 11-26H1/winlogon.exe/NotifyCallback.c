/*
 * XREFs of ?NotifyCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall NotifyCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
}
