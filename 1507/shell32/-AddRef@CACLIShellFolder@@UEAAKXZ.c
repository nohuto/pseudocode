/*
 * XREFs of ?AddRef@CACLIShellFolder@@UEAAKXZ @ 0x18016B330
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x18016B340 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBA@EAAKXZ @ 0x18016B350 (-AddRef@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBI@EAAKXZ @ 0x18016B360 (-AddRef@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCA@EAAKXZ @ 0x18016B370 (-AddRef@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x18016B380 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::AddRef(CACLIShellFolder *this)
{
  return (unsigned int)++*((_DWORD *)this + 12);
}
