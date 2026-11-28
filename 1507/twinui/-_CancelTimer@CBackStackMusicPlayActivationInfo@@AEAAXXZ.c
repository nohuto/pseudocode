/*
 * XREFs of ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC568
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1801FA2D0 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC7EC (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801FBCB0 (-Release@-$CTSmartObj@PEAVCCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CancelTimer(CCrashDetector **this)
{
  CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 27);
  if ( this[21] )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 38LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this);
    }
    WaitForThreadpoolTimerCallbacks(this[21], 1);
    CloseThreadpoolTimer(this[21]);
    this[21] = 0LL;
  }
}
