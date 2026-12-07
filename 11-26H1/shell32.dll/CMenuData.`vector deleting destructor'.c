/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuData@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
