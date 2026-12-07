/*
 * XREFs of ??1_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEAA@XZ
 * Callers:
 *     ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEAAX_N@Z
 *     ?CreateDefaultPrimaryAssistantSelector@@YA?AV?$function@$$A6A?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$function@$$A6A_NXZ@2@@Z
 *     _CreateDefaultPrimaryAssistantSelector_::_1_::dtor$1
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _lambda_32a16802dc2acd5fc9b6056989a84251_::~_lambda_32a16802dc2acd5fc9b6056989a84251_(
        _lambda_32a16802dc2acd5fc9b6056989a84251_ *this,
        __int64 a2)
{
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)this + 32,
    a2);
  std::wstring::_Tidy_deallocate((__int64)this);
}
