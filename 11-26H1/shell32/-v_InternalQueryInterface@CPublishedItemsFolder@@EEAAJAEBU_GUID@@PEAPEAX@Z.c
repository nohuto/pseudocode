/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180473F40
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
           this,
           &`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           a2,
           a3);
}
