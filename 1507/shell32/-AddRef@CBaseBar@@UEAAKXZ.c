/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x180175710
 * Callers:
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x180174A30 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x180174A40 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x180174A50 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x1801752A0 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x180175720 (-AddRef@CMenuDeskBar@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x180175730 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x180175740 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x180175750 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x180175760 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  return (unsigned int)++*((_DWORD *)this + 14);
}
