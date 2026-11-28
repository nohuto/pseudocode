/*
 * XREFs of ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z @ 0x180226290
 * Callers:
 *     ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z @ 0x18059015C (--0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CColorizationColor::SetColor(CColorizationColor *this, double a2, const struct CRGBColor *a3)
{
  *(_DWORD *)this = (int)(*((double *)a3 + 2) * 255.0 + 0.5) | (((int)(*((double *)a3 + 1) * 255.0 + 0.5) | ((((int)(a2 * 255.0 + 0.5) << 8) | (int)(*(double *)a3 * 255.0 + 0.5)) << 8)) << 8);
}
