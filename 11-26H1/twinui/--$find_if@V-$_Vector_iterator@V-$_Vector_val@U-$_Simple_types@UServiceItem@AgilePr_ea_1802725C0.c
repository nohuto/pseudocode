/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_@@@Z @ 0x1802725C0
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x180052D60 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  while ( a2 != a3 && *(_DWORD *)(a2 + 16) != a4 )
    a2 += 40LL;
  *a1 = a2;
  return a1;
}
