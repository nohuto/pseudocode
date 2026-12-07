/*
 * XREFs of ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngCopyBits
 *     NtGdiEngGradientFill
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     <none>
 */

void __fastcall CapturePOINTL(struct _POINTL **a1, struct _POINTL *a2)
{
  if ( *a1 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)a2, 8LL, (__int64)*a1, 8LL, 1LL);
    *a1 = a2;
  }
}
