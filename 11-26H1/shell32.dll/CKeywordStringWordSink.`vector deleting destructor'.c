/*
 * XREFs of ??_ECKeywordStringWordSink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeywordStringWordSink@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CKeywordStringWordSink::`vector deleting destructor'(void **this, char a2)
{
  CKeywordStringWordSink::~CKeywordStringWordSink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
