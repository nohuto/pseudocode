/*
 * XREFs of ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E1E0
 * Callers:
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18000B89C (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressTimer::QueryInterface(CProgressTimer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806035C0, a2, a3);
}
