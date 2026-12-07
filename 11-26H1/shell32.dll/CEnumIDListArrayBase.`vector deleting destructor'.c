/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEnumIDListArrayBase *__fastcall CEnumIDListArrayBase::`vector deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
