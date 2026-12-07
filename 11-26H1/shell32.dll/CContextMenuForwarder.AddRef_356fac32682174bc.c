/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCDBurn@@WDI@EAAKXZ
 *     ?AddRef@CCDBurn@@WEA@EAAKXZ
 *     ?AddRef@CCDBurn@@WEI@EAAKXZ
 *     ?AddRef@CCDBurn@@WFA@EAAKXZ
 *     ?AddRef@CCDBurn@@WFI@EAAKXZ
 *     ?AddRef@CCDBurn@@WGA@EAAKXZ
 *     ?AddRef@CCDBurn@@WGI@EAAKXZ
 *     ?AddRef@CCDBurn@@WHA@EAAKXZ
 *     ?AddRef@CCDBurn@@WHI@EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@W7EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@WBA@EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@WBI@EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@WCI@EAAKXZ
 *     ?AddRef@CContextMenuForwarder@@WDA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
