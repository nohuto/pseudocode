/*
 * XREFs of ??0CConflictResolutionDlg@@QEAA@XZ @ 0x1803BD7C4
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BFC0C (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     <none>
 */

CConflictResolutionDlg *__fastcall CConflictResolutionDlg::CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::HWNDElement::HWNDElement(this);
  *(_QWORD *)this = &CConflictResolutionDlg::`vftable'{for `DirectUI::HWNDElement'};
  *((_QWORD *)this + 32) = &CConflictResolutionDlg::`vftable'{for `ITileIconLoader'};
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_BYTE *)this + 432) = 0;
  return this;
}
