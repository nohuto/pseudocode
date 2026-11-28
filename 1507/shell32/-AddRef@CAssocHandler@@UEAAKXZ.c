/*
 * XREFs of ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800BEB40
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?AddRef@CAssocHandler@@WBA@EAAKXZ @ 0x180167860 (-AddRef@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WBI@EAAKXZ @ 0x180167870 (-AddRef@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCA@EAAKXZ @ 0x180167880 (-AddRef@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCI@EAAKXZ @ 0x180167890 (-AddRef@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDA@EAAKXZ @ 0x1801678A0 (-AddRef@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDI@EAAKXZ @ 0x1801678B0 (-AddRef@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WEA@EAAKXZ @ 0x1801678C0 (-AddRef@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::AddRef(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 18) + 1);
  *((_DWORD *)this + 18) = result;
  return result;
}
