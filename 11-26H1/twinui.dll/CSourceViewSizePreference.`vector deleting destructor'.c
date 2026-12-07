/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSourceViewSizePreference@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSourceViewSizePreference *__fastcall CSourceViewSizePreference::`vector deleting destructor'(
        CSourceViewSizePreference *this,
        char a2)
{
  CSourceViewSizePreference::~CSourceViewSizePreference(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
