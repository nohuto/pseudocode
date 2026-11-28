/*
 * XREFs of ?Realloc@CLimitedMalloc@@UEAAPEAXPEAX_K@Z @ 0x180514440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLimitedMalloc::Realloc(CLimitedMalloc *this, void *a2, unsigned __int64 a3)
{
  if ( a3 > *((_QWORD *)this + 3) )
    return 0LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, void *, unsigned __int64))(**((_QWORD **)this + 2) + 32LL))(
             *((_QWORD *)this + 2),
             a2,
             a3);
}
