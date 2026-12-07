/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ
 * Callers:
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ
 *     ?Release@COpenCommand@@WBI@EAAKXZ
 *     CCscWorkOfflineOnlineCommand_CreateInstance
 *     COpenSearchViewSiteState_CreateInstance
 *     CPlayCommandState_CreateInstance
 *     CSyncCommandState_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
