/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC33C
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1800229EC (--0CLauncherOptions@@QEAA@XZ.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18002399C (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x180026BC4 (--0CExtensionList@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
