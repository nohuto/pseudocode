/*
 * XREFs of ??_ECLauncherOptions@@UEAAPEAXI@Z @ 0x18026ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x18026AB2C (--1CLauncherOptions@@UEAA@XZ.c)
 */

CLauncherOptions *__fastcall CLauncherOptions::`vector deleting destructor'(CLauncherOptions *this, char a2)
{
  CLauncherOptions::~CLauncherOptions(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
