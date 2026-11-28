/*
 * XREFs of SHAlloc @ 0x1802B7450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__stdcall SHAlloc(SIZE_T cb)
{
  return __imp_SHAlloc(cb);
}
