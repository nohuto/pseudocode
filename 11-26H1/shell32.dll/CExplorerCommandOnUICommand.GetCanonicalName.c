/*
 * XREFs of ?GetCanonicalName@CExplorerCommandOnUICommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerCommandOnUICommand::GetCanonicalName(CExplorerCommandOnUICommand *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4), a2);
}
