/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_KeyboardHosting::TextUIViewInfo_________lambda_929277ac521dc47c3b1fb156be250a52___
 * Callers:
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     _lambda_929277ac521dc47c3b1fb156be250a52_::operator()
 */

__int64 **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_KeyboardHosting::TextUIViewInfo_________lambda_929277ac521dc47c3b1fb156be250a52___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *i; // rdi
  __int64 *j; // rsi
  __int64 **result; // rax

  for ( i = a2; i != a3; i += 2 )
  {
    if ( lambda_929277ac521dc47c3b1fb156be250a52_::operator()(a4, i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = i + 2; j != a3; j += 2 )
    {
      if ( !lambda_929277ac521dc47c3b1fb156be250a52_::operator()(a4, j) )
      {
        std::shared_ptr<KBViewInfo>::operator=(i, j);
        i += 2;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
