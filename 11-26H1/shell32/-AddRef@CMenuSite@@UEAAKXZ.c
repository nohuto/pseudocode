/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ @ 0x18055E390
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ @ 0x18055E3A0 (-AddRef@CMenuSite@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ @ 0x18055E3B0 (-AddRef@CMenuSite@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ @ 0x18055E3C0 (-AddRef@CMenuSite@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ @ 0x18055E3D0 (-AddRef@CMenuSite@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ @ 0x18055E3E0 (-AddRef@CMenuSite@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ @ 0x18055E3F0 (-AddRef@CMenuSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ @ 0x18055E400 (-AddRef@CMenuSite@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  return (unsigned int)++*((_DWORD *)this + 28);
}
