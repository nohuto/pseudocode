/*
 * XREFs of ?QueryObject@COplockPropertyStore@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18047A080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockPropertyStore::QueryObject(
        CDefView **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryObject(this[3], a2, a3, a4);
}
