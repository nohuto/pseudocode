/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806278B0, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &stru_180627AB0, riid, ppv);
  }
  return result;
}
