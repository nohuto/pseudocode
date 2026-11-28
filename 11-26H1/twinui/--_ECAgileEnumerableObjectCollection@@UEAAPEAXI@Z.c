/*
 * XREFs of ??_ECAgileEnumerableObjectCollection@@UEAAPEAXI@Z @ 0x180217B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAgileEnumerableObjectCollection@@UEAA@XZ @ 0x180217904 (--1CAgileEnumerableObjectCollection@@UEAA@XZ.c)
 */

CAgileEnumerableObjectCollection *__fastcall CAgileEnumerableObjectCollection::`vector deleting destructor'(
        CAgileEnumerableObjectCollection *this,
        char a2)
{
  CAgileEnumerableObjectCollection::~CAgileEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
