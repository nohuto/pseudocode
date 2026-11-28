/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x180053530
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x180052D60 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009A6C8 (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // r12
  _OWORD *v4; // r14
  _DWORD *v8; // rbp
  _QWORD *result; // rax

  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 40);
  if ( (_OWORD *)(a3 + 40) != v3 )
  {
    v8 = (_DWORD *)(a3 + 24);
    do
    {
      *(_OWORD *)(v8 - 6) = *v4;
      *(v8 - 2) = v8[8];
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(v8, v8 + 10);
      v4 = (_OWORD *)((char *)v4 + 40);
      v8[2] = v8[12];
      v8 += 10;
    }
    while ( v4 != v3 );
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a1 + 8) - 16LL));
  *(_QWORD *)(a1 + 8) -= 40LL;
  result = a2;
  *a2 = a3;
  return result;
}
