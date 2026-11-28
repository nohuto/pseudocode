/*
 * XREFs of ?Release@CBriefcaseViewCB@@UEAAKXZ @ 0x18039BAF0
 * Callers:
 *     ?Release@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x18016A000 (-Release@CBriefcaseViewCB@@WFA@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WBA@EAAKXZ @ 0x18016E300 (-Release@CBriefcaseViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointViewFVCB@@W7EAAKXZ @ 0x180171460 (-Release@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180171470 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBriefcaseViewCB@@WCA@EAAKXZ @ 0x180171480 (-Release@CBriefcaseViewCB@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBriefcaseViewCB::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
