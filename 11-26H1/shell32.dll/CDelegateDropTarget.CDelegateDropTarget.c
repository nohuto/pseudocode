/*
 * XREFs of ??0CDelegateDropTarget@@QEAA@XZ
 * Callers:
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z
 *     ??0CSFToolbar@@IEAA@XZ
 * Callees:
 *     <none>
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::CDelegateDropTarget(CDelegateDropTarget *this)
{
  CDelegateDropTarget *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
