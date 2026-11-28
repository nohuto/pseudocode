/*
 * XREFs of ?v_InternalQueryInterface@CNetFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180307EF0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x1800B73A4 (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CNetFolder::v_InternalQueryInterface(CNetFolder *this, const struct _GUID *a2, void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17),
           this,
           (const QITAB *)&off_1806958A0,
           a2,
           a3);
}
