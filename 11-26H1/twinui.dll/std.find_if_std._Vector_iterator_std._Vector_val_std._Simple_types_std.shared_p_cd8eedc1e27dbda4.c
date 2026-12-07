/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_3480cd318d44c22fc68e2dcb317f3c35___
 * Callers:
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_3480cd318d44c22fc68e2dcb317f3c35___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        struct IUnknown *a4)
{
  _QWORD *i; // rsi
  __int64 v8; // rax
  int v9; // ebp
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-20h]

  for ( i = a2; i != a3; i += 2 )
  {
    v8 = i[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v11 = (std::_Ref_count_base *)i[1];
    v9 = SHIsSameObject(*(struct IUnknown **)(*i + 40LL), a4);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    if ( v9 )
    {
      break;
    }
  }
  *a1 = i;
  return a1;
}
