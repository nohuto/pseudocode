/*
 * XREFs of ??$_Find_if@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@V_lambda_f90c517d0af8c753aaed78e7c56f50cd_@@@std@@YA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@0@V10@0V_lambda_f90c517d0af8c753aaed78e7c56f50cd_@@@Z @ 0x1804F50FC
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBE68 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@AEBU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PEAPEAX@Z @ 0x1804F3E7C (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 *     _lambda_f90c517d0af8c753aaed78e7c56f50cd_::operator() @ 0x1804F6C58 (_lambda_f90c517d0af8c753aaed78e7c56f50cd_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Find_if<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,_lambda_f90c517d0af8c753aaed78e7c56f50cd_>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        ...)
{
  char v4; // di
  std::_Ref_count_base *v6[2]; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-8h]
  _QWORD *v8; // [rsp+68h] [rbp+28h]
  _QWORD *v9; // [rsp+70h] [rbp+30h]
  va_list va; // [rsp+78h] [rbp+38h] BYREF

  va_start(va, a3);
  v9 = a3;
  v8 = a2;
  while ( a2 != a3 )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(v6, a2 + 2);
    v4 = lambda_f90c517d0af8c753aaed78e7c56f50cd_::operator()((__int64 *)va, v6);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    a2 = v8;
    if ( v4 )
      break;
    a2 = (_QWORD *)*v8;
    v8 = (_QWORD *)*v8;
    a3 = v9;
  }
  *a1 = a2;
  return a1;
}
