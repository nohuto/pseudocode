/*
 * XREFs of ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180333380
 * Callers:
 *     ??_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z @ 0x1803331B0 (--_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumChildIDListArray@@UEAA@XZ @ 0x180331FC0 (--1CEnumChildIDListArray@@UEAA@XZ.c)
 */

CEnumChildIDListArray *__fastcall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  CEnumChildIDListArray::~CEnumChildIDListArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
