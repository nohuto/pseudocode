/*
 * XREFs of ?IsEEARegion@RegionHelper@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@V?$function@$$A6A_NXZ@3@@Z
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall RegionHelper::IsEEARegion(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  char v5; // di
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  if ( !a1[2] )
  {
    goto LABEL_6;
  }
  LODWORD(v7) = 0;
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  if ( wil::reg::get_value_nothrow<unsigned long,0>(
         -2147483646LL,
         (__int64)a1,
         (__int64)L"IsEEARegionOverride",
         (__int64)&v7) )
  {
LABEL_6:
    v5 = std::_Func_class<bool,>::operator()(a3);
  }
  else
  {
    v5 = (_DWORD)v7 != 0;
  }
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    a3,
    v4);
  return v5;
}
