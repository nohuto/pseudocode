/*
 * XREFs of ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     CleanupIAMAccess
 * Callees:
 *     ?CleanupActivationFiltersForDesktop@@YAXPEAUtagDESKTOP@@@Z
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupShellWindowManagement(struct tagDESKTOP *this)
{
  struct tagWND *v2; // r8

  if ( *((_QWORD *)this + 680) )
  {
    *((_QWORD *)this + 680) = 0LL;
    ShellWindowManagement::SetShellSpecialWindow((__int64)this, 0LL, 0);
    HMAssignmentUnlock((__int64)this + 5456);
    CleanupActivationFiltersForDesktop(this);
    ShellWindowManagement::SetWindow(this, 0LL, v2);
  }
  if ( *((struct tagDESKTOP **)this + 683) != (struct tagDESKTOP *)((char *)this + 5464) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4544);
  }
}
