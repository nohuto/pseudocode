/*
 * XREFs of ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 * Callers:
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

NEEDDYNAMICMODECHANGESHARELOCK *__fastcall NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
        NEEDDYNAMICMODECHANGESHARELOCK *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        char a3)
{
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = a3;
  if ( a3 )
  {
    GreAcquireSemaphoreShared<1,>(a2);
  }
  return this;
}
