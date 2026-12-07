/*
 * XREFs of ??_EIsGameManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1IsGameManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

IsGameManager *__fastcall IsGameManager::`vector deleting destructor'(IsGameManager *this, char a2)
{
  IsGameManager::~IsGameManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
