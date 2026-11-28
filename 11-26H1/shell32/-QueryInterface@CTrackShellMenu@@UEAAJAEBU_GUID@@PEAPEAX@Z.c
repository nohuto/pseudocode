/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055DC00
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055DC20 (-QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055DC30 (-QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055DC40 (-QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627790, a2, a3);
}
