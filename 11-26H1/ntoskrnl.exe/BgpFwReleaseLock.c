/*
 * XREFs of BgpFwReleaseLock
 * Callers:
 *     AnFwFadeCompletion
 *     AnFwpBackgroundUpdateTimer
 *     AnFwpFadeAnimationTimer
 *     AnFwpProgressIndicatorTimer
 *     BgConsoleDestroyInterface
 *     BgConsoleGetInterface
 *     BgDisplayBackgroundUpdate
 *     BgDisplayFade
 *     BgDisplayProgressIndicator
 *     BgDisplaySafeToPowerOffScreen
 *     BgFreeContext
 *     BgGetContext
 *     BgkDrawText
 *     BgLibraryDestroy
 *     BgLibraryDisable
 *     BgLibraryEnable
 *     BgMarkHiberPhase
 *     BgpConsoleClearScreen
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpConsoleGetCursorState
 *     BgpConsoleGetState
 *     BgpConsoleInitialize
 *     BgpConsoleSetCursor
 *     BgpConsoleSetTextColor
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgQueryBootGraphicsInformation
 *     BgReleaseSpinLock
 *     BgSetBootGraphicsInformation
 *     KiBugCheckProgress
 *     KiDisplayBlueScreen
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

void BgpFwReleaseLock()
{
  unsigned __int64 v0; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (dword_140EF4910 & 0xC00) != 0xC00 )
  {
    v0 = (unsigned __int8)byte_140E3EEBA;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(&qword_140E65230, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(&qword_140E65230, retaddr);
    }
    if ( (unsigned __int8)v0 <= 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v0);
      }
      __writecr8(v0);
    }
  }
}
