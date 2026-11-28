/*
 * XREFs of ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18045946C
 * Callers:
 *     ??_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z @ 0x180459420 (--_ECAppSuggestedLocationsFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x18045A400 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppSuggestedLocationsFolderEnum@@EEAA@XZ @ 0x180459320 (--1CAppSuggestedLocationsFolderEnum@@EEAA@XZ.c)
 */

CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(
        CAppSuggestedLocationsFolderEnum *this,
        char a2)
{
  CAppSuggestedLocationsFolderEnum::~CAppSuggestedLocationsFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
