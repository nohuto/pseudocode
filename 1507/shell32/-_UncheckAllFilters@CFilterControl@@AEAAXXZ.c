/*
 * XREFs of ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x1802B5E50
 * Callers:
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802B40C0 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1802B56D0 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFilterControl::_UncheckAllFilters(CFilterControl *this)
{
  __int64 v1; // rdi
  unsigned int i; // esi
  unsigned int v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 8);
  *((_DWORD *)this + 38) = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v1 + 72LL))(v1, 1LL, 0LL, &v4) >= 0 )
  {
    for ( i = 0; i < v4; ++i )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 88LL))(*((_QWORD *)this + 8), 1LL, i);
  }
  *((_DWORD *)this + 38) = 0;
}
