/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x180183F70
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x180183EE0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x180183F30 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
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
