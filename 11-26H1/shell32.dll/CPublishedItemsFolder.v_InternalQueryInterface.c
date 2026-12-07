/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::v_InternalQueryInterface(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((_QWORD *)this + 25),
           (__int64)this,
           (__int64)&`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           (__int64)a2,
           (__int64)a3);
}
