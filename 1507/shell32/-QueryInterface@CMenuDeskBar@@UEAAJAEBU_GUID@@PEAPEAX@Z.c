/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180533D50
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AA0 (-QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AB0 (-QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AC0 (-QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AD0 (-QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AE0 (-QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174AF0 (-QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174B00 (-QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174B10 (-QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805530F0 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806B0130, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180632A00, riid, ppv);
  return result;
}
