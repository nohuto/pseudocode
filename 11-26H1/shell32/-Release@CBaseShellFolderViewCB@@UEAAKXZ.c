/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x180151AB0
 * Callers:
 *     ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x180151AA0 (-Release@CDrivesViewCallback@@UEAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x180357FD0 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x180357FE0 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x180357FF0 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x180358000 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCI@EAAKXZ @ 0x180358010 (-Release@CBaseShellFolderViewCB@@WCI@EAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049B340 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 5) + 40LL))((char *)this + 40, 1LL);
  return v1;
}
