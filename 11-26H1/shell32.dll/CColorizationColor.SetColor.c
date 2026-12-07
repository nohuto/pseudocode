/*
 * XREFs of ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z
 * Callers:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CColorizationColor::SetColor(CColorizationColor *this, double a2, const struct CRGBColor *a3)
{
  *(_DWORD *)this = (int)(*((double *)a3 + 2) * 255.0 + 0.5) | (((int)(*((double *)a3 + 1) * 255.0 + 0.5) | ((((int)(a2 * 255.0 + 0.5) << 8) | (int)(*(double *)a3 * 255.0 + 0.5)) << 8)) << 8);
}
