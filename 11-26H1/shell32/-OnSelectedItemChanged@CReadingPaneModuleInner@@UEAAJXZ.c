/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18039F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E0644 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectedItemChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  CReadingPaneModuleInner::_Update((IUnknown **)this - 28);
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v2 )
    CReadingPaneModuleHost::Update(v2, 1, *((_BYTE *)this + 104));
  return 0LL;
}
