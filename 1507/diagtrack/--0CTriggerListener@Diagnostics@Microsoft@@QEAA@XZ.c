/*
 * XREFs of ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039540
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18005CAC4 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18005E570 (-CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConsumer@Diagnostics.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D9400 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D9400.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800DDD3C (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::CTriggerListener(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rcx
  HMODULE Library; // rax
  __int64 v5; // rdx
  int i; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  HANDLE EventW; // rax
  const char *v12; // r9
  HANDLE v13; // rbx
  HANDLE v14; // rcx
  signed int LastError; // eax
  unsigned __int64 v16; // rcx
  char *v18; // [rsp+38h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-28h]
  __int128 v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  unsigned int v23; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+B0h] [rbp+48h] BYREF
  void *v25; // [rsp+B8h] [rbp+50h] BYREF

  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(this, qword_180143788);
  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
    (Microsoft::Diagnostics::CTriggerListener *)((char *)this + 120),
    0LL);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (_QWORD *)((char *)this + 256);
  `eh vector constructor iterator'(
    (char *)this + 256,
    0x10uLL,
    2,
    std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>);
  v18 = (char *)this + 288;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 288), 0, 0);
  *(_QWORD *)&v20 = (char *)this + 328;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 41) = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 96) = 1065353216;
  v25 = (void *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 44) = *((_QWORD *)this + 43);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_QWORD *)this + 43,
    &v21,
    *((_QWORD **)this + 43),
    0x10uLL,
    &v25);
  *((_QWORD *)this + 46) = 7LL;
  *((_QWORD *)this + 47) = 8LL;
  Library = LoadLibraryExW(L"dcpphonesupport.dll", 0LL, 0x800u);
  *((_QWORD *)this + 49) = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  *((_QWORD *)this + 50) = Library;
  if ( Library )
    *((_QWORD *)this + 51) = GetProcAddress(Library, "DcpMsaGetTickets");
  else
    *((_QWORD *)this + 51) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 416), 0, 0);
  *((_BYTE *)this + 456) = 0;
  *((_QWORD *)this + 58) = 0LL;
  *((_BYTE *)this + 472) = 0;
  *((_QWORD *)this + 60) = 0LL;
  v23 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
              L"MatchEngineBufferSize",
              &v23) >= 0 )
    *((_QWORD *)this + 14) = v23;
  v24 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
              L"MetadataEngineBufferSize",
              &v24) >= 0 )
    *((_QWORD *)this + 29) = v24;
  for ( i = 0; i < 2; ++i )
  {
    LOBYTE(v5) = i;
    Microsoft::Diagnostics::CConsumerFactory::CreateConsumer(&v18, v5);
    v7 = (__int64)v18;
    if ( v18 )
    {
      v20 = 0LL;
      v8 = v19;
      if ( v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        v8 = v19;
        v7 = (__int64)v18;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v20, v7, v8);
      v9 = *((_QWORD *)&v20 + 1);
      *((_QWORD *)&v20 + 1) = v2[1];
      v2[1] = v9;
      v10 = v20;
      *(_QWORD *)&v20 = *v2;
      *v2 = v10;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v18);
    v2 += 2;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v13 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      v12);
    __debugbreak();
  }
  v14 = (HANDLE)*((_QWORD *)this + 31);
  if ( EventW != v14 )
  {
    if ( v14 )
    {
      if ( !CloseHandle(v14) )
      {
        LastError = GetLastError();
        v16 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v16 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
        __debugbreak();
      }
      *((_QWORD *)this + 31) = 0LL;
    }
    *((_QWORD *)this + 31) = v13;
  }
  return this;
}
