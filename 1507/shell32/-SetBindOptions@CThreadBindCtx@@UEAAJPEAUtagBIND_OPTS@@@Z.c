/*
 * XREFs of ?SetBindOptions@CThreadBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z @ 0x18024BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::SetBindOptions(CThreadBindCtx *this, struct tagBIND_OPTS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagBIND_OPTS *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           a2);
}
