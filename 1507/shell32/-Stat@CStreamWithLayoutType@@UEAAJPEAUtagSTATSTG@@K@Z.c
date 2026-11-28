/*
 * XREFs of ?Stat@CStreamWithLayoutType@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180062700
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x180068C64 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Stat(CStreamWithLayoutType *this, struct tagSTATSTG *a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *, _QWORD))(**((_QWORD **)this + 3) + 96LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
