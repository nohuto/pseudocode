/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x180151AA0
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x18041D7D0 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x18041D7E0 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x18041D7F0 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x18041D800 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x18041D810 (-Release@CCDBurnFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18049F740 (-Release@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDrivesViewCallback::Release(CDrivesViewCallback *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
