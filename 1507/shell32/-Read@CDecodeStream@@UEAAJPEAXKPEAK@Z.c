/*
 * XREFs of ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x1800EEFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800EF090 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Read(CDecodeStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
