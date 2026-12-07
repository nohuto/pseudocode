/*
 * XREFs of ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z
 * Callers:
 *     ??_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1LocalSTAServerWrapper@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DWORD *__fastcall LocalSTAServerWrapper::`vector deleting destructor'(DWORD *this, char a2)
{
  LocalSTAServerWrapper::~LocalSTAServerWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
