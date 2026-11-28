/*
 * XREFs of CSearchConnectorFolder_CreateInstance @ 0x1800FC3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CSearchConnectorFolder_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::s_CreateInstance(a1, a2, a3);
}
