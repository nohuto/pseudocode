/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MEAA@XZ
 * Callers:
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     DSA_Destroy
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
