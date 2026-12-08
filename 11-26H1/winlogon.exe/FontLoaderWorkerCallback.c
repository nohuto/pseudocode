/*
 * XREFs of ?FontLoaderWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall FontLoaderWorkerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  LoadLocalFonts(v2, Context);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
}
