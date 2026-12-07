/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((IUnknown **)this - 28);
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CReadingPaneModuleHost::Update(v2, 1, *((_BYTE *)this + 104));
  }
  return 0LL;
}
