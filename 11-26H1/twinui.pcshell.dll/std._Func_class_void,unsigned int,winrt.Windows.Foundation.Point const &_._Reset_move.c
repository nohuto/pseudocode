/*
 * XREFs of ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 * Callers:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@0@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z
 *     ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 *     ??0?$heap_implements@VTaskViewViewChangeNotificationProxy@@@impl@winrt@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 *     ??0?$heap_implements@VVirtualDestopSwitcherViewChangeNotificationProxy@@@impl@winrt@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 *     ??4?$function@$$A6A_NXZ@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Swap@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAXAEAV12@@Z
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        a2,
        v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
