/*
 * XREFs of ?Destroy@CFilterControl@@UEAAJXZ @ 0x1802B3C40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilterControl::Destroy(CFilterControl *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 8);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 152LL))(*((_QWORD *)this + 8), 0LL);
  return result;
}
