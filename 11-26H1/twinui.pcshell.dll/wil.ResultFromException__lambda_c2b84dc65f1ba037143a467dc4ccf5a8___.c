/*
 * XREFs of wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___
 * Callers:
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rsi
  __int64 *i; // rbx
  std::_Ref_count_base *v4; // rcx

  v1 = *a1;
  v2 = *(__int64 **)(*a1 + 432);
  for ( i = *(__int64 **)a1[1]; ; std::shared_ptr<KBViewInfo>::operator=(i - 2, i) )
  {
    i += 2;
    if ( i == v2 )
    {
      break;
    }
  }
  v4 = *(std::_Ref_count_base **)(*(_QWORD *)(v1 + 432) - 8LL);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  *(_QWORD *)(v1 + 432) -= 16LL;
  return 0LL;
}
