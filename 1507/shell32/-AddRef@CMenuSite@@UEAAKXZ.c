/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ @ 0x1801748D0
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ @ 0x1801748E0 (-AddRef@CMenuSite@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ @ 0x1801748F0 (-AddRef@CMenuSite@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ @ 0x180174900 (-AddRef@CMenuSite@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ @ 0x180174910 (-AddRef@CMenuSite@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ @ 0x180174920 (-AddRef@CMenuSite@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ @ 0x180174930 (-AddRef@CMenuSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ @ 0x180174940 (-AddRef@CMenuSite@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  return (unsigned int)++*((_DWORD *)this + 28);
}
