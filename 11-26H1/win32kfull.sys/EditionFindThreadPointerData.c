/*
 * XREFs of EditionFindThreadPointerData
 * Callers:
 *     <none>
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 */

struct tagTHREADPOINTERDATA *__fastcall EditionFindThreadPointerData(
        struct _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return FindThreadPointerData(a1, a2, a3, a4);
}
