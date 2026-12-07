/*
 * XREFs of ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 * Callers:
 *     ??$?4AEAUUnloadDelegate@Transitions@Udwm@winrt@@$0A@@?$function@$$A6AXXZ@std@@QEAAAEAV01@AEAUUnloadDelegate@Transitions@Udwm@winrt@@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 *     ?RegisterAnimationCompletedHandler@CTopLevelWindow3D@@QEAAXV?$function@$$A6AJXZ@std@@@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMMV?$function@$$A6AXXZ@std@@@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     ?UnregisterAnimationCompletedHandler@CTopLevelWindow3D@@QEAAXXZ
 *     __CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_2_::_lambda_1_::__lambda_1_
 *     _CFindMyMouseVisual::CycleAnimation_::_13_::_lambda_1_::__lambda_1_
 *     std::function_void___cdecl(void)_::operator___CAcrylicSheet::AnimateRect_::_21_::_lambda_1__0_
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___CFindMyMouseVisual::AnimateOut_::_13_::_lambda_1___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___CFindMyMouseVisual::AnimateOut_::_13_::_lambda_1___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___CFindMyMouseVisual::AnimateOut_::_13_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_class<void,>::_Tidy(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
