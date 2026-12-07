/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z
 * Callees:
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellExperienceDispatcher *__fastcall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  CShellExperienceDispatcher::~CShellExperienceDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x150);
  }
  return this;
}
