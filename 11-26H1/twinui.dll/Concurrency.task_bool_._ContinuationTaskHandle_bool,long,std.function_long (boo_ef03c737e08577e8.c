/*
 * XREFs of ??1?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@UEAA@XZ
 * Callers:
 *     ??_E?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        Concurrency::details::_ContinuationTaskHandleBase *this,
        __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)this + 72, a2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(this);
}
