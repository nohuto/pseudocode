/*
 * XREFs of ?AddRef@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x180171520
 * Callers:
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x180171530 (-AddRef@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x180171540 (-AddRef@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x180171550 (-AddRef@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x180171560 (-AddRef@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x180171570 (-AddRef@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x180171580 (-AddRef@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x180171590 (-AddRef@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x1801715A0 (-AddRef@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x1801715B0 (-AddRef@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x1801715C0 (-AddRef@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x1801715D0 (-AddRef@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x1801715E0 (-AddRef@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::AddRef(CHomeGroupUserGroupedFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 28);
}
