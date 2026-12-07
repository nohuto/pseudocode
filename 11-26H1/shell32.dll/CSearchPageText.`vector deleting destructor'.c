/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchPageText@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
