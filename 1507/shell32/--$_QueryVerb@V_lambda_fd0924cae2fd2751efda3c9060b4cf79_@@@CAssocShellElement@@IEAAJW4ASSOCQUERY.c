/*
 * XREFs of ??$_QueryVerb@V_lambda_fd0924cae2fd2751efda3c9060b4cf79_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fd0924cae2fd2751efda3c9060b4cf79_@@@Z @ 0x180215E6C
 * Callers:
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800309B0 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800319D0 (-QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb<_lambda_fd0924cae2fd2751efda3c9060b4cf79_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, a2, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
