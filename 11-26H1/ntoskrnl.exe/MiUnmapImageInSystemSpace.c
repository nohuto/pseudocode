/*
 * XREFs of MiUnmapImageInSystemSpace
 * Callers:
 *     MiSetPagesModified
 * Callees:
 *     MiRemoveFromSystemSpace
 */

void __fastcall MiUnmapImageInSystemSpace(ULONG_PTR *a1)
{
  MiRemoveFromSystemSpace(*a1);
}
