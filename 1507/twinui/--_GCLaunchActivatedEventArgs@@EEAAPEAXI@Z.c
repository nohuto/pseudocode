/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x18004B8B0
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x18004BC10 (-Release@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ??_ECLaunchActivatedEventArgs@@GOA@EAAPEAXI@Z @ 0x18014F7F0 (--_ECLaunchActivatedEventArgs@@GOA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18004B8E8 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 */

CLaunchActivatedEventArgs *__fastcall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
