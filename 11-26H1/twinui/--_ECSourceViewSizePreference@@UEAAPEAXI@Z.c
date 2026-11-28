/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x18011BD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x18011BC1C (--1CSourceViewSizePreference@@UEAA@XZ.c)
 */

CSourceViewSizePreference *__fastcall CSourceViewSizePreference::`vector deleting destructor'(
        CSourceViewSizePreference *this,
        char a2)
{
  CSourceViewSizePreference::~CSourceViewSizePreference(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
