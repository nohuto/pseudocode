/*
 * XREFs of ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801DE164
 * Callers:
 *     ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1801DE000 (-GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x1801DE230 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InitVariantFromString(const OLECHAR *a1, struct tagVARIANT *a2)
{
  BSTR v4; // rax
  unsigned int v5; // r8d

  a2->vt = 8;
  v4 = SysAllocString(a1);
  v5 = 0;
  a2->llVal = (LONGLONG)v4;
  if ( !v4 )
  {
    VariantInit(a2);
    return a1 != 0LL ? -2147024882 : -2147024809;
  }
  return v5;
}
