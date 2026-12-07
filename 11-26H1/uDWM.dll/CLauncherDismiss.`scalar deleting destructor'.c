/*
 * XREFs of ??_GCLauncherDismiss@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLauncherDismiss *__fastcall CLauncherDismiss::`scalar deleting destructor'(CLauncherDismiss *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
