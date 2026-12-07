/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_Welcome_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop, 0, 0LL);
    }
  }
}
