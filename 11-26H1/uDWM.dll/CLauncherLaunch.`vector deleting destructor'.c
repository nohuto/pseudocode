/*
 * XREFs of ??_ECLauncherLaunch@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLauncherLaunch *__fastcall CLauncherLaunch::`vector deleting destructor'(CLauncherLaunch *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
