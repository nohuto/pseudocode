/*
 * XREFs of ??_ECAgileEnumerableObjectCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAgileEnumerableObjectCollection@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAgileEnumerableObjectCollection *__fastcall CAgileEnumerableObjectCollection::`vector deleting destructor'(
        CAgileEnumerableObjectCollection *this,
        char a2)
{
  CAgileEnumerableObjectCollection::~CAgileEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
