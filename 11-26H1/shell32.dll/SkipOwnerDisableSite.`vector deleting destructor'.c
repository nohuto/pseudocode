/*
 * XREFs of ??_ESkipOwnerDisableSite@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VSkipOwnerDisableSite@@@impl@winrt@@W7EAAPEAXI@Z
 * Callees:
 *     ??1SkipOwnerDisableSite@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SkipOwnerDisableSite *__fastcall SkipOwnerDisableSite::`vector deleting destructor'(
        SkipOwnerDisableSite *this,
        char a2)
{
  SkipOwnerDisableSite::~SkipOwnerDisableSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
