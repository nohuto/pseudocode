/*
 * XREFs of ??_GCLauncherTipContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLauncherTipContextMenu@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CLauncherTipContextMenu@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLauncherTipContextMenu *__fastcall CLauncherTipContextMenu::`scalar deleting destructor'(
        CLauncherTipContextMenu *this,
        char a2)
{
  CLauncherTipContextMenu::~CLauncherTipContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  }
  return this;
}
