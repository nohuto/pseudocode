/*
 * XREFs of ?EnumObjectParam@CThreadBindCtx@@UEAAJPEAPEAUIEnumString@@@Z @ 0x18024B070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::EnumObjectParam(CThreadBindCtx *this, struct IEnumString **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumString **))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           a2);
}
