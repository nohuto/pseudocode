/*
 * XREFs of ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 * Callers:
 *     NtGdiEngBitBlt
 *     NtGdiEngFillPath
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     <none>
 */

struct _BRUSHOBJ *__fastcall CaptureAndFakeBRUSHOBJ(struct _BRUSHOBJ *a1, struct _BRUSHOBJ *a2)
{
  struct _BRUSHOBJ *v2; // rbx

  v2 = a2;
  if ( !a1 )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa((__int64)a2, 24LL, (__int64)a1, 24LL, 1LL);
  if ( v2 && v2->iSolidColor == -1 )
  {
    return 0LL;
  }
  v2->pvRbrush = 0LL;
  return v2;
}
