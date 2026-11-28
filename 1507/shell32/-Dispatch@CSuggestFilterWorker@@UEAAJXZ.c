/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UEAAJXZ @ 0x18030B160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  unsigned int v1; // esi
  __int64 v2; // rdi

  v1 = 0;
  if ( *((_DWORD *)this + 19) )
    v1 = 2;
  if ( *((_DWORD *)this + 20) )
    v1 |= 1u;
  v2 = *((_QWORD *)this + 13);
  *((_DWORD *)this + 20) = 1;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
           v2,
           *((unsigned int *)this + 21),
           v1,
           *((_QWORD *)this + 20));
}
