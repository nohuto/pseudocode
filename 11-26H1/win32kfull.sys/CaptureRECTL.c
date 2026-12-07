/*
 * XREFs of ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngCopyBits
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 * Callees:
 *     <none>
 */

void __fastcall CaptureRECTL(struct _RECTL **a1, struct _RECTL *a2)
{
  if ( *a1 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)a2, 16LL, (__int64)*a1, 16LL, 1LL);
    *a1 = a2;
  }
}
