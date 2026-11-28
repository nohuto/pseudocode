/*
 * XREFs of ?CActivationStoreHelper_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C8C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActivationStoreHelper_CreateInstance(const struct _GUID *a1, void **a2)
{
  return CActivationStoreHelper::s_CreateInstance(a1, a2);
}
