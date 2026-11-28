/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x18048CC80
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, int a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &PerfTrack_Share_ShowFlow_Stop, a2);
}
