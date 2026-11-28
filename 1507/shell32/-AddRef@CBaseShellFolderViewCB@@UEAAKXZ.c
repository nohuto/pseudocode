/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x180168B40
 * Callers:
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180168AC0 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x180168B50 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x180169C40 (-AddRef@CBriefcaseViewCB@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x1801712E0 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x1801712F0 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x180173BE0 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
