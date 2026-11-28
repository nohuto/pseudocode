/*
 * XREFs of CResultsFolder_CreateInstance @ 0x18044A590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CResultsFolder_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  return CResultsFolder::s_CreateInstance(a1, a2, a3);
}
