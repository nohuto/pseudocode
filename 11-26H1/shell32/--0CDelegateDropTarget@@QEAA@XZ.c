/*
 * XREFs of ??0CDelegateDropTarget@@QEAA@XZ @ 0x1801D82A4
 * Callers:
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1801D81DC (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ??0CSFToolbar@@IEAA@XZ @ 0x180570E44 (--0CSFToolbar@@IEAA@XZ.c)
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
