/*
 * XREFs of ??0CColorizationColor@@QEAA@NAEBVCHSBColor@@@Z
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ
 * Callees:
 *     ?ConvertHSBtoRGB@CColorizationColor@@CA?BVCRGBColor@@AEBVCHSBColor@@@Z
 *     ?SetColor@CColorizationColor@@AEAAXNAEBVCRGBColor@@@Z
 */

CColorizationColor *__fastcall CColorizationColor::CColorizationColor(
        CColorizationColor *this,
        double a2,
        const struct CHSBColor *a3)
{
  double *v4; // rax
  double v6[4]; // [rsp+20h] [rbp-38h] BYREF

  v4 = CColorizationColor::ConvertHSBtoRGB(v6, (double *)a3);
  CColorizationColor::SetColor(this, a2, (const struct CRGBColor *)v4);
  return this;
}
