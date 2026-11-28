/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20
 * Callers:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011DA30 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x18024F720 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18024F830 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180250510 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802E72B0 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1802EB000 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180312014 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1803B58F0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B8970 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  int v3; // eax

  result = 1;
  if ( *(_QWORD *)this )
  {
    v3 = DeleteHandle();
    *(_QWORD *)this = 0LL;
    return v3 != 0;
  }
  return result;
}
