/*
 * XREFs of ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x1800C1E50
 * Callers:
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800C1D10 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::RevokeObjectParam(CThreadBindCtx *this, unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2);
}
