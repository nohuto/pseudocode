/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::`scalar deleting destructor'(
        MsaWindowManagerImpl *this,
        char a2)
{
  MsaWindowManagerImpl::~MsaWindowManagerImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  }
  return this;
}
