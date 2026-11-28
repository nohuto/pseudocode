/*
 * XREFs of ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3AA0
 * Callers:
 *     CTravelLog_CreateInstance @ 0x1800B36B0 (CTravelLog_CreateInstance.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800F38B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B230 (-QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B240 (-QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelLog::QueryInterface(CTravelLog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180615290, a2, a3);
}
