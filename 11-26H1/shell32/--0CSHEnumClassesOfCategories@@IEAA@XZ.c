/*
 * XREFs of ??0CSHEnumClassesOfCategories@@IEAA@XZ @ 0x180183EAC
 * Callers:
 *     SHEnumClassesOfCategories @ 0x180183D20 (SHEnumClassesOfCategories.c)
 * Callees:
 *     <none>
 */

CSHEnumClassesOfCategories *__fastcall CSHEnumClassesOfCategories::CSHEnumClassesOfCategories(
        CSHEnumClassesOfCategories *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CSHEnumClassesOfCategories::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
