/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x1802D9DCC
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z @ 0x1802D9D80 (--_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveSettingsCache@@UEAA@XZ @ 0x1802D9C38 (--1CImmersiveSettingsCache@@UEAA@XZ.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  CImmersiveSettingsCache::~CImmersiveSettingsCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
