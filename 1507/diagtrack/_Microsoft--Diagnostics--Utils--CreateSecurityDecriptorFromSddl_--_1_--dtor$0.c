/*
 * XREFs of _Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x1800DEC7D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_SID@@ULocalFreeDeleter@@@std@@QEAA@XZ @ 0x18000351C (--1-$unique_ptr@U_SID@@ULocalFreeDeleter@@@std@@QEAA@XZ.c)
 */

HLOCAL __fastcall Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  HLOCAL result; // rax

  result = (HLOCAL)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>(*(void ***)(a2 + 64));
  }
  return result;
}
