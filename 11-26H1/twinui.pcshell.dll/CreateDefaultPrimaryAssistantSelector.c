/*
 * XREFs of ?CreateDefaultPrimaryAssistantSelector@@YA?AV?$function@$$A6A?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$function@$$A6A_NXZ@2@@Z
 * Callers:
 *     _dynamic_initializer_for__PrimaryAssistantByRegionSelector__
 * Callees:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@0@$$QEAV_lambda_32a16802dc2acd5fc9b6056989a84251_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$function@$$A6A_NXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEAA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateDefaultPrimaryAssistantSelector(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 *v8[4]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v9[64]; // [rsp+70h] [rbp-58h] BYREF

  std::wstring::wstring(v8, a2);
  std::function<bool (void)>::function<bool (void)>((__int64)v9, a3);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 56) = std::_Global_new<std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>,_lambda_32a16802dc2acd5fc9b6056989a84251_>(v8);
  _lambda_32a16802dc2acd5fc9b6056989a84251_::~_lambda_32a16802dc2acd5fc9b6056989a84251_(
    (_lambda_32a16802dc2acd5fc9b6056989a84251_ *)v8,
    v5);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    a3,
    v6);
  return a1;
}
