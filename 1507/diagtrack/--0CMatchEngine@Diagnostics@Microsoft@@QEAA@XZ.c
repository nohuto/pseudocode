/*
 * XREFs of ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180065808
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180057ABC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CB_KV-$basic_string@GU-$char_trait.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CMatchEngine *__fastcall Microsoft::Diagnostics::CMatchEngine::CMatchEngine(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  HANDLE v4; // rbx
  HANDLE v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx
  bool IsTestHookEnabled; // bl
  unsigned int v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  Microsoft::Diagnostics::CMatchEngine *v12; // [rsp+30h] [rbp-38h]
  unsigned __int16 v13[4]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  unsigned __int64 v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = -2LL;
  v12 = this;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *(_QWORD *)v10 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned __int64 const,std::wstring>>>::_Buyheadnode();
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v4 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x23,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      v3);
    __debugbreak();
  }
  v5 = (HANDLE)*((_QWORD *)this + 1);
  if ( EventW != v5 )
  {
    if ( v5 )
    {
      if ( !CloseHandle(v5) )
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
        __debugbreak();
      }
      *((_QWORD *)this + 1) = 0LL;
    }
    *((_QWORD *)this + 1) = v4;
  }
  v15 = 7LL;
  v14 = 0LL;
  v13[0] = 0;
  std::wstring::assign((void **)v13, (char *)L"SkipScenarioExpiration", 0x16uLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v13);
  if ( v15 >= 8 )
    operator delete(*(void **)v13);
  if ( IsTestHookEnabled )
    *((_BYTE *)this + 32) = 1;
  *((_BYTE *)this + 49) = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
                                 L"DisableMatchEngine",
                                 v10) >= 0;
  return this;
}
