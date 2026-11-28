/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MEAAPEAXI@Z @ 0x18027C31C
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z @ 0x18027C2C0 (--_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1800D2278 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FullscreenCXHExperienceManagerBase *__fastcall FullscreenCXHExperienceManagerBase::`vector deleting destructor'(
        FullscreenCXHExperienceManagerBase *this,
        char a2)
{
  FullscreenCXHExperienceManagerBase::~FullscreenCXHExperienceManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
