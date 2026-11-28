/*
 * XREFs of ??_ECCommandButtonPlaceholder@@UEAAPEAXI@Z @ 0x1802EF290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandButtonPlaceholder@@UEAA@XZ @ 0x1802EF238 (--1CCommandButtonPlaceholder@@UEAA@XZ.c)
 */

CCommandButtonPlaceholder *__fastcall CCommandButtonPlaceholder::`vector deleting destructor'(
        CCommandButtonPlaceholder *this,
        char a2)
{
  CCommandButtonPlaceholder::~CCommandButtonPlaceholder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
