/*
 * XREFs of ?Reset@CHomeGroupEnumeratorBase@@UEAAJXZ @ 0x1802A7330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x1802A7C24 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::Reset(CHomeGroupEnumeratorBase *this)
{
  __int64 result; // rax

  result = CHomeGroupEnumeratorBase::_EnsureEnumerator(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4));
  return result;
}
