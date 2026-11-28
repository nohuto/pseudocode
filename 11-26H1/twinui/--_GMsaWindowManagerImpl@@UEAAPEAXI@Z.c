/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x180274FD8
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z @ 0x180274F80 (--_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x180274E04 (--1MsaWindowManagerImpl@@UEAA@XZ.c)
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::`scalar deleting destructor'(
        MsaWindowManagerImpl *this,
        char a2)
{
  MsaWindowManagerImpl::~MsaWindowManagerImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
