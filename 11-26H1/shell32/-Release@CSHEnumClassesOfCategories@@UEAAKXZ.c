/*
 * XREFs of ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x180183EE0
 * Callers:
 *     SHEnumClassesOfCategories @ 0x180183D20 (SHEnumClassesOfCategories.c)
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x180183F70 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Release(CSHEnumClassesOfCategories *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
