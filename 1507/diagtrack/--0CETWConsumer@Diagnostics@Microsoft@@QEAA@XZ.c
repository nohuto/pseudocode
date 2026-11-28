/*
 * XREFs of ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088994
 * Callers:
 *     ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x180087BC0 (-CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x180018AF0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EBA8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioAct.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EC00 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ??0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088870 (--0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@QEAA@XZ @ 0x18008CC38 (--0-$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@std@@V-$.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@XZ @ 0x1800C1544 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@UCProviderState@CEventSo.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::CETWConsumer *__fastcall Microsoft::Diagnostics::CETWConsumer::CETWConsumer(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  Microsoft::Diagnostics::CEventDecoder *v2; // rax
  Microsoft::Diagnostics::CEventDecoder *v3; // rax
  HANDLE EventW; // rax
  const char *v5; // r9
  HANDLE v6; // rbx
  HANDLE v7; // rcx
  signed int LastError; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CETWConsumer::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  *((_QWORD *)this + 3) = -1LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 18, 1);
  *((_BYTE *)this + 76) = 1;
  v2 = (Microsoft::Diagnostics::CEventDecoder *)operator new(0xB0uLL);
  if ( v2 )
    v3 = Microsoft::Diagnostics::CEventDecoder::CEventDecoder(v2);
  else
    v3 = 0LL;
  *((_QWORD *)this + 10) = v3;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = L"tdh.dll";
  *((_BYTE *)this + 152) = 0;
  *((_QWORD *)this + 20) = (char *)this + 136;
  *((_QWORD *)this + 21) = "TdhGetEventInformation";
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 24) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Buyheadnode(L"tdh.dll");
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  *((_QWORD *)this + 28) = GetTickCount64();
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  *((_QWORD *)this + 34) = 7LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_WORD *)this + 124) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 7, 0, 0);
  std::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>((char *)this + 328);
  std::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>((char *)this + 400);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v6 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x36,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      v5);
    __debugbreak();
  }
  v7 = (HANDLE)*((_QWORD *)this + 5);
  if ( EventW != v7 )
  {
    if ( v7 )
    {
      if ( !CloseHandle(v7) )
      {
        LastError = GetLastError();
        v9 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v9 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
        __debugbreak();
      }
      *((_QWORD *)this + 5) = 0LL;
    }
    *((_QWORD *)this + 5) = v6;
  }
  v10 = *(_QWORD *)&Microsoft::Diagnostics::Utils::GetFileTimeAsULL() + 18000000000LL;
  *((_QWORD *)this + 40) = v10;
  *((_QWORD *)this + 49) = v10;
  return this;
}
