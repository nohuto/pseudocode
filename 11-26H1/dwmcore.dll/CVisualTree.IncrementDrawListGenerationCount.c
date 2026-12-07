/*
 * XREFs of ?IncrementDrawListGenerationCount@CVisualTree@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVisualTree::IncrementDrawListGenerationCount(CVisualTree *this)
{
  ++*((_QWORD *)this + 325);
}
