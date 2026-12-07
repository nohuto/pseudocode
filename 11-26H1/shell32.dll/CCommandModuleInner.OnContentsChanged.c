/*
 * XREFs of ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 */

__int64 __fastcall CCommandModuleInner::OnContentsChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), (const struct _GUID *)1);
  return 0LL;
}
