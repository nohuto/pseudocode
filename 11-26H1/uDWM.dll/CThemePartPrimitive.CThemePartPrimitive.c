/*
 * XREFs of ??0CThemePartPrimitive@@IEAA@XZ
 * Callers:
 *     ?Create@CThemePartPrimitive@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CNineGridImagePrimitive@@IEAA@XZ
 */

CThemePartPrimitive *__fastcall CThemePartPrimitive::CThemePartPrimitive(CThemePartPrimitive *this)
{
  CThemePartPrimitive *v1; // rcx

  CNineGridImagePrimitive::CNineGridImagePrimitive(this);
  *((_DWORD *)v1 + 18) = 22;
  *(_QWORD *)v1 = &CThemePartPrimitive::`vftable';
  return v1;
}
