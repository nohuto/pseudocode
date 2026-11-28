/*
 * XREFs of ??_ECLauncherPager@@EEAAPEAXI@Z @ 0x18029E050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherPager@@EEAA@XZ @ 0x18029DF3C (--1CLauncherPager@@EEAA@XZ.c)
 */

CLauncherPager *__fastcall CLauncherPager::`vector deleting destructor'(CLauncherPager *this, char a2)
{
  CLauncherPager::~CLauncherPager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
