/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BBB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CLocalObjectCreator::CreateInstance(
        CLocalObjectCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return FindObjectInListAndCallCreator(this, a2, a3, a4);
}
