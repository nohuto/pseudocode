/*
 * XREFs of ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ
 */

__int64 __fastcall CInfoPaneInner::OnContentsChanged(CInfoPaneInner *this)
{
  return CInfoPaneInner::_SetText((CInfoPaneInner *)((char *)this - 232));
}
