/*
 * XREFs of ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GreDeleteObject
 *     GreSetRegionOwner
 */

void __fastcall DestroyRegion(HRGN *a1)
{
  struct HOBJ__ *v2; // rcx

  v2 = (struct HOBJ__ *)*a1;
  if ( v2 )
  {
    GreSetRegionOwner((unsigned int)v2, -2147483646);
    GreDeleteObject((struct HOBJ__ *)*a1);
    *a1 = 0LL;
  }
}
