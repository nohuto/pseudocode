/*
 * XREFs of ??_GCSharePlatformHost@@UEAAPEAXI@Z @ 0x1800FB5A0
 * Callers:
 *     ??_ECSharePlatformHost@@WCI@EAAPEAXI@Z @ 0x1802F0A10 (--_ECSharePlatformHost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSharePlatformHost@@UEAA@XZ @ 0x1800FB5DC (--1CSharePlatformHost@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSharePlatformHost *__fastcall CSharePlatformHost::`scalar deleting destructor'(CSharePlatformHost *this, char a2)
{
  CSharePlatformHost::~CSharePlatformHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
