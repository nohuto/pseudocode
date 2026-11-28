/*
 * XREFs of ??_EOOBEContinuationExperienceManager@@UEAAPEAXI@Z @ 0x18027C358
 * Callers:
 *     ??_EOOBEContinuationExperienceManager@@WDA@EAAPEAXI@Z @ 0x18027C2D0 (--_EOOBEContinuationExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x18027BA88 (--1OOBEExperienceManager@@UEAA@XZ.c)
 */

OOBEContinuationExperienceManager *__fastcall OOBEContinuationExperienceManager::`vector deleting destructor'(
        OOBEContinuationExperienceManager *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  OOBEExperienceManager::~OOBEExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x190);
  return this;
}
