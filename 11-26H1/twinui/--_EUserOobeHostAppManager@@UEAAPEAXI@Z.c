/*
 * XREFs of ??_EUserOobeHostAppManager@@UEAAPEAXI@Z @ 0x1803A1210
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserOobeHostAppManager@@UEAA@XZ @ 0x1803A10F4 (--1UserOobeHostAppManager@@UEAA@XZ.c)
 */

UserOobeHostAppManager *__fastcall UserOobeHostAppManager::`vector deleting destructor'(
        UserOobeHostAppManager *this,
        char a2)
{
  UserOobeHostAppManager::~UserOobeHostAppManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
