/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x18015A2B0
 * Callers:
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x180304A60 (-Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x180304A70 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x180304A80 (-Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ.c)
 *     CCscWorkOfflineOnlineCommand_CreateInstance @ 0x18030C470 (CCscWorkOfflineOnlineCommand_CreateInstance.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x18030C6B0 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x18030C8F0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x18030CC40 (CSyncCommandState_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
