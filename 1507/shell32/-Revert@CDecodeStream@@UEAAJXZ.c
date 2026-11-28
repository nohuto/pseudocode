/*
 * XREFs of ?Revert@CDecodeStream@@UEAAJXZ @ 0x1802DE880
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800EF090 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Revert(CDecodeStream *this)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  return result;
}
