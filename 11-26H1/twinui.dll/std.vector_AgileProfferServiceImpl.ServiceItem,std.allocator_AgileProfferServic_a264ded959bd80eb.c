/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 */

_QWORD *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // r12
  _OWORD *v4; // r14
  __int64 v8; // rbp
  _QWORD *result; // rax

  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 40);
  if ( (_OWORD *)(a3 + 40) != v3 )
  {
    v8 = a3 + 24;
    do
    {
      *(_OWORD *)(v8 - 24) = *v4;
      *(_DWORD *)(v8 - 8) = *(_DWORD *)(v8 + 32);
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=((__int64 *)v8, (__int64 *)(v8 + 40));
      v4 = (_OWORD *)((char *)v4 + 40);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 48);
      v8 += 40LL;
    }
    while ( v4 != v3 );
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a1 + 8) - 16LL));
  *(_QWORD *)(a1 + 8) -= 40LL;
  result = a2;
  *a2 = a3;
  return result;
}
