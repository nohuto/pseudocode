/*
 * XREFs of ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::IsReadyToDraw(CSurfaceBrush *this, struct CDrawingContext *a2, bool *a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, CSurfaceBrush *, struct CDrawingContext *, bool *))this + 24))(
           *((_QWORD *)this + 24),
           this,
           a2,
           a3);
}
