/*
 * XREFs of ?FontLoaderWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall FontLoaderWorkerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  CMachine *v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  LoadLocalFonts(v2, Context);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
}
