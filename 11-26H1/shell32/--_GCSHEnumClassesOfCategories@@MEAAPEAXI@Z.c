/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x180183F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x180183F70 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSHEnumClassesOfCategories *__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(
        CSHEnumClassesOfCategories *this,
        char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
