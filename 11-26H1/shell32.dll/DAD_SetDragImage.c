/*
 * XREFs of DAD_SetDragImage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DAD_SetDragImage(HIMAGELIST him, POINT *pptOffset)
{
  return __imp_DAD_SetDragImage(him, pptOffset);
}
