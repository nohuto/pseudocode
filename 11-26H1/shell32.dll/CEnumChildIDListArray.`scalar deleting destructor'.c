/*
 * XREFs of ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CEnumChildIDListArray@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEnumChildIDListArray *__fastcall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  CEnumChildIDListArray::~CEnumChildIDListArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
