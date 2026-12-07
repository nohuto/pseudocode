/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UEAAKXZ
 * Callers:
 *     SHEnumClassesOfCategories
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories((void **)this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
