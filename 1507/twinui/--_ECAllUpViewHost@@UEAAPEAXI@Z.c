/*
 * XREFs of ??_ECAllUpViewHost@@UEAAPEAXI@Z @ 0x180383FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x180383C98 (--1CAllUpViewHost@@UEAA@XZ.c)
 */

CAllUpViewHost *__fastcall CAllUpViewHost::`vector deleting destructor'(CAllUpViewHost *this, char a2)
{
  CAllUpViewHost::~CAllUpViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
