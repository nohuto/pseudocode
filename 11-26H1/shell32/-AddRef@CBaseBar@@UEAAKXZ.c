/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1801F0840
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x1804658A0 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x1804658B0 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x1804658C0 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x1804658D0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x1804658E0 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WDA@EAAKXZ @ 0x1804658F0 (-AddRef@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18055EFA0 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18055EFC0 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18055EFE0 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18055F000 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  return (unsigned int)++*((_DWORD *)this + 14);
}
