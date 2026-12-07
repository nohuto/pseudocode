/*
 * XREFs of ??_ECBaseObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBaseObject *__fastcall CBaseObject::`vector deleting destructor'(CBaseObject *this, char a2)
{
  CBaseObject::~CBaseObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return this;
}
