/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  bool v1; // zf
  IUnknown **v2; // rdi
  CReadingPaneModuleHost *v4; // rcx

  v1 = *((_QWORD *)this + 6) == 0LL;
  v2 = (IUnknown **)((char *)this - 224);
  *((_BYTE *)this + 104) = 0;
  if ( !v1 && *((_QWORD *)this + 12) )
  {
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  }
  CReadingPaneModuleInner::_Update(v2);
  v4 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CReadingPaneModuleHost::Update(v4, 0, *((_BYTE *)this + 104));
  }
  return 0LL;
}
