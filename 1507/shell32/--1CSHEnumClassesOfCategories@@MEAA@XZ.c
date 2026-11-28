/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18028FCF4
 * Callers:
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18028FD80 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(void **this)
{
  struct _DSA *v2; // rcx

  *this = &CSHEnumClassesOfCategories::`vftable';
  CZeroInitNew::operator delete(this[4]);
  CZeroInitNew::operator delete(this[5]);
  v2 = (struct _DSA *)this[2];
  if ( v2 )
  {
    DSA_Destroy(v2);
    this[2] = 0LL;
  }
}
