/*
 * XREFs of ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x180486668
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049E874 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049EA88 (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleTimeout @ 0x18049ED8C (DDEHandleTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall DDETimer(HWND a1)
{
  KillTimer(a1, 1uLL);
}
