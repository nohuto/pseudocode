/*
 * XREFs of ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0ENTER_GRE_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@AEAVPDEVOBJ@@@Z
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreSfmCloseCompositorRef
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 */

GreAcquireUnownedDMCLockShared *__fastcall GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared(
        GreAcquireUnownedDMCLockShared *this,
        _ERESOURCE **a2)
{
  bool v4; // al

  v4 = GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(a2);
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(this, (struct Gre::Base::SESSION_GLOBALS *)a2, !v4);
  return this;
}
