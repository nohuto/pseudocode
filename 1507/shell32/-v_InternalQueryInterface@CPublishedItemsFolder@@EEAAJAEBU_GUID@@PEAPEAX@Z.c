/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCEB0
 * Callers:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C4840 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     RegGetFirstShotQISearch @ 0x1800B73A4 (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_InternalQueryInterface(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25),
           this,
           (const QITAB *)&`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           a2,
           a3);
}
