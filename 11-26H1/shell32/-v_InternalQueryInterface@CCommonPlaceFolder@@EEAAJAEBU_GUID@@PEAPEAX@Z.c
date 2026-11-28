/*
 * XREFs of ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D79F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::v_InternalQueryInterface(
        CCommonPlaceFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 20), this, &off_1805F7270, a2, a3);
}
