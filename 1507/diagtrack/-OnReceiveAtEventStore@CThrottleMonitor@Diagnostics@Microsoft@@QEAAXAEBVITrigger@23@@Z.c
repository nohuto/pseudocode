/*
 * XREFs of ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x18002DB28
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x18001BD64 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x18002D758 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@UlessGu.c)
 *     ?IsProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@W4TriggerPersistence@@@Z @ 0x18002D8E4 (-IsProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@W4TriggerPersist.c)
 *     ?ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPersistence@@_K@Z @ 0x18002D994 (-ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPer.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::OnReceiveAtEventStore(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        const struct ITrigger *a2)
{
  unsigned __int64 v4; // rsi
  int ValueFromKey; // ebx
  const wchar_t *v6; // rcx
  unsigned __int64 FileTimeAsULL; // rax
  __int64 lpVtbl_low; // r15
  char *v9; // rdi
  const void *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 i; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rsi
  _QWORD *j; // rdi
  void *v19[2]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-21h]
  unsigned __int64 v21; // [rsp+58h] [rbp-19h]
  wchar_t *String[3]; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp+7h]
  int v24; // [rsp+80h] [rbp+Fh]

  v23 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v24 = 0;
  v4 = 0LL;
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(v19[0]) = 0;
  std::wstring::assign(v19, (char *)L"_timestamp", 0xAuLL);
  ValueFromKey = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(&a2[2], 1LL, v19, String);
  if ( v21 >= 8 )
    operator delete(v19[0]);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(v19[0]) = 0;
  if ( ValueFromKey )
  {
    v6 = (const wchar_t *)String;
    if ( v23 >= 8 )
      v6 = String[0];
    v4 = _wcstoui64(v6, 0LL, 0);
  }
  if ( v23 >= 8 )
    operator delete(String[0]);
  FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  if ( v4 >= 6000000000LL * (FileTimeAsULL / 0x165A0BC00LL - 5) )
  {
    lpVtbl_low = SLOBYTE(a2[26].lpVtbl);
    v9 = (char *)this + 2616 * lpVtbl_low + 64;
    v10 = (const void *)((__int64 (__fastcall *)(const struct ITrigger *, unsigned __int64))a2->lpVtbl->Invoke)(
                          a2,
                          FileTimeAsULL % 0x165A0BC00LL);
    if ( Microsoft::Diagnostics::CThrottleMonitor::IsProducerInWatchList((__int64)this, v10, lpVtbl_low) )
    {
      Microsoft::Diagnostics::CThrottleMonitor::ProcessProducerInWatchList((__int64)this, v10, lpVtbl_low, v4);
    }
    else
    {
      v12 = 2166136261LL;
      for ( i = 0LL; i < 2; ++i )
        v12 = (16777619 * v12) ^ *((_QWORD *)v10 + i);
      v14 = v12 & 0x7F;
      v15 = (unsigned int)v14;
      v16 = (__int64)&v9[16 * v14 + 512];
      std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        v16,
        v19,
        v11,
        v10,
        byte_1801449B4);
      if ( ++*(_DWORD *)&v9[4 * v15] > *((_DWORD *)v9 + 640) )
      {
        Microsoft::Diagnostics::CThrottleMonitor::MoveProducersToWatchlist((__int64)this, (__int64 ***)v16, lpVtbl_low);
        *(_DWORD *)&v9[4 * v15] = 0;
        v17 = *(_QWORD **)(*(_QWORD *)v16 + 8LL);
        for ( j = v17; !*((_BYTE *)j + 25); v17 = j )
        {
          std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
            v16,
            (void *)j[2]);
          j = (_QWORD *)*j;
          operator delete(v17);
        }
        *(_QWORD *)(*(_QWORD *)v16 + 8LL) = *(_QWORD *)v16;
        **(_QWORD **)v16 = *(_QWORD *)v16;
        *(_QWORD *)(*(_QWORD *)v16 + 16LL) = *(_QWORD *)v16;
        *(_QWORD *)(v16 + 8) = 0LL;
      }
    }
  }
}
