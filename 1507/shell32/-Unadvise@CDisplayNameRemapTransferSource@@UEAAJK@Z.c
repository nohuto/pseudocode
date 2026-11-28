/*
 * XREFs of ?Unadvise@CDisplayNameRemapTransferSource@@UEAAJK@Z @ 0x180264E50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::Unadvise(CDisplayNameRemapTransferSource *this, unsigned int a2)
{
  __int64 v4; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
}
