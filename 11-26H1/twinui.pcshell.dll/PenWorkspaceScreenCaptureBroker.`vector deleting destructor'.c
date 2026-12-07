/*
 * XREFs of ??_EPenWorkspaceScreenCaptureBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenWorkspaceScreenCaptureBroker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PenWorkspaceScreenCaptureBroker *__fastcall PenWorkspaceScreenCaptureBroker::`vector deleting destructor'(
        PenWorkspaceScreenCaptureBroker *this,
        char a2)
{
  PenWorkspaceScreenCaptureBroker::~PenWorkspaceScreenCaptureBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
