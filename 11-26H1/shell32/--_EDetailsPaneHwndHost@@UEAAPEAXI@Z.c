/*
 * XREFs of ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z @ 0x1803CA870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x1803CA824 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 */

DetailsPaneHwndHost *__fastcall DetailsPaneHwndHost::`vector deleting destructor'(DetailsPaneHwndHost *this, char a2)
{
  DetailsPaneHwndHost::~DetailsPaneHwndHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
