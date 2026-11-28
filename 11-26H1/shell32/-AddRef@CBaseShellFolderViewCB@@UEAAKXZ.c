/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801BA690
 * Callers:
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x180357E30 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180357E40 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x180357E50 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x180357E60 (-AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WCI@EAAKXZ @ 0x180357E70 (-AddRef@CSharePointViewFVCB@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x180411B90 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18049F580 (-AddRef@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
