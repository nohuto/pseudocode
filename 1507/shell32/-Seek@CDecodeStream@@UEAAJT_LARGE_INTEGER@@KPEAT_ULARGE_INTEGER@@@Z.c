/*
 * XREFs of ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800EEF50
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800EF090 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 40LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
