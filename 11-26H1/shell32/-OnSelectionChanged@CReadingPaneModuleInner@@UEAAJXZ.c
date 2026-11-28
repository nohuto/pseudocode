/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E05E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E0644 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1801DD044 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  bool v1; // zf
  CReadingPaneModuleInner *v2; // rdi
  CReadingPaneModuleHost *v4; // rcx

  v1 = *((_QWORD *)this + 6) == 0LL;
  v2 = (CReadingPaneModuleInner *)((char *)this - 224);
  *((_BYTE *)this + 104) = 0;
  if ( !v1 && *((_QWORD *)this + 12) )
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  CReadingPaneModuleInner::_Update(v2);
  v4 = (CReadingPaneModuleHost *)*((_QWORD *)this + 5);
  if ( v4 )
    CReadingPaneModuleHost::Update(v4, 0, *((_BYTE *)this + 104));
  return 0LL;
}
