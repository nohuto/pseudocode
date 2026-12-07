/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  return (unsigned int)++*((_DWORD *)this + 28);
}
