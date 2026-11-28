/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F730
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F7A0 (-QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F7B0 (-QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F7C0 (-QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F7D0 (-QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F7E0 (-QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F800 (-QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F820 (-QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055F840 (-QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180577800 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806278B0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180627AB0, riid, ppv);
  return result;
}
