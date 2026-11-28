/*
 * XREFs of ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4
 * Callers:
 *     ?SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180075E18 (-SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_str.c)
 *     ?SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007625C (-SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_string.c)
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 *     ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C (-SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  char *v6; // rdi
  _BYTE *v7; // rdx
  __int64 v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-D8h]
  _BYTE v11[24]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  int v13; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v14; // [rsp+70h] [rbp-98h]
  __int64 v15; // [rsp+80h] [rbp-88h]
  __int64 v16; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-78h]
  __int64 v18; // [rsp+98h] [rbp-70h]
  __int64 v19; // [rsp+A0h] [rbp-68h]
  __int16 v20; // [rsp+A8h] [rbp-60h]
  __int64 v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-48h]
  int v23; // [rsp+C8h] [rbp-40h]
  __int64 v24; // [rsp+D0h] [rbp-38h]
  __int64 v25; // [rsp+D8h] [rbp-30h] BYREF
  void *v26[3]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v27; // [rsp+F8h] [rbp-10h]
  int v28; // [rsp+100h] [rbp-8h]
  __int16 v29; // [rsp+104h] [rbp-4h]
  __int64 v30; // [rsp+108h] [rbp+0h]
  _BYTE v31[24]; // [rsp+110h] [rbp+8h] BYREF
  char *v32; // [rsp+128h] [rbp+20h]

  v24 = -2LL;
  v25 = 128LL;
  v27 = 7LL;
  v26[2] = 0LL;
  LOWORD(v26[0]) = 0;
  std::wstring::assign(v26, (char *)&psz, 0LL);
  v28 = 0;
  v29 = 32;
  v30 = 0LL;
  *(_QWORD *)&v10 = &v25;
  *((_QWORD *)&v10 + 1) = a1;
  v32 = 0LL;
  v6 = (char *)operator new(0x20uLL);
  if ( !v6 )
    std::_Xbad_alloc();
  *(_QWORD *)v6 = &std::_Func_impl<std::_Callable_obj<_lambda_eb86b476fa5b4133588b4d871cc96872_,0>,std::allocator<std::_Func_class<void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v6 + 8) = v10;
  v32 = v6;
  v13 = 5;
  v16 = 7LL;
  v15 = 0LL;
  v14 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v22 = 7LL;
  v21 = 0LL;
  v20 = 0;
  v23 = 0;
  v12 = 0LL;
  if ( v6 == v31 )
    v7 = v11;
  else
    v7 = 0LL;
  v12 = (**(__int64 (__fastcall ***)(void *, _BYTE *))v6)(v6, v7);
  Microsoft::Diagnostics::CProperty::TraverseProperty(*a3, (__int64)v11, (__int64)&v13);
  std::wstring::wstring(a2, v26);
  std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
    (__int64)v31,
    v8);
  if ( v27 >= 8 )
    operator delete(v26[0]);
  return a2;
}
