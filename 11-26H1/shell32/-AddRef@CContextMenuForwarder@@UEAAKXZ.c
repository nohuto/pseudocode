/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x1801ABE30
 * Callers:
 *     ?AddRef@CContextMenuForwarder@@WBA@EAAKXZ @ 0x1802C1FF0 (-AddRef@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBI@EAAKXZ @ 0x1802C2000 (-AddRef@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCA@EAAKXZ @ 0x1802C2010 (-AddRef@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WCI@EAAKXZ @ 0x1802C2020 (-AddRef@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WDA@EAAKXZ @ 0x1802C2030 (-AddRef@CContextMenuForwarder@@WDA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WDI@EAAKXZ @ 0x1802C2040 (-AddRef@CCDBurn@@WDI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEA@EAAKXZ @ 0x1802C2050 (-AddRef@CCDBurn@@WEA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WEI@EAAKXZ @ 0x1802C2060 (-AddRef@CCDBurn@@WEI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFA@EAAKXZ @ 0x1802C2070 (-AddRef@CCDBurn@@WFA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WFI@EAAKXZ @ 0x1802C2080 (-AddRef@CCDBurn@@WFI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGA@EAAKXZ @ 0x1802C2090 (-AddRef@CCDBurn@@WGA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WGI@EAAKXZ @ 0x1802C20A0 (-AddRef@CCDBurn@@WGI@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHA@EAAKXZ @ 0x1802C20B0 (-AddRef@CCDBurn@@WHA@EAAKXZ.c)
 *     ?AddRef@CCDBurn@@WHI@EAAKXZ @ 0x1802C20C0 (-AddRef@CCDBurn@@WHI@EAAKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@W7EAAKXZ @ 0x180447400 (-AddRef@CContextMenuForwarder@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
