/*
 * XREFs of ??_EDevicesCharmUISession@@UEAAPEAXI@Z @ 0x180472B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmUISession@@UEAA@XZ @ 0x180472864 (--1DevicesCharmUISession@@UEAA@XZ.c)
 */

DevicesCharmUISession *__fastcall DevicesCharmUISession::`vector deleting destructor'(
        DevicesCharmUISession *this,
        char a2)
{
  DevicesCharmUISession::~DevicesCharmUISession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
