/*
 * XREFs of ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180029830
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F604 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CSystemStateManager *__fastcall Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  __int64 v2; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  bool IsTestHookEnabled; // di
  void *v7; // [rsp+38h] [rbp-9h] BYREF
  __int128 v8; // [rsp+40h] [rbp-1h]
  Microsoft::Diagnostics::CSystemStateManager *v9; // [rsp+50h] [rbp+Fh]
  _QWORD v10[2]; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int16 v11[4]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v12; // [rsp+78h] [rbp+37h]
  unsigned __int64 v13; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v10[1] = -2LL;
  v9 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSystemStateManager::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 8), 0, 0);
  *(_QWORD *)&v8 = (char *)this + 48;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v2, 0LL, 0LL);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 26) = 1065353216;
  v7 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_QWORD *)this + 8,
    v10,
    *((_QWORD **)this + 8),
    0x10uLL,
    &v7);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 12) = 8LL;
  *((_QWORD *)this + 14) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 30, 0);
  _InterlockedExchange((volatile __int32 *)this + 31, 1);
  _InterlockedExchange((volatile __int32 *)this + 32, 1);
  *((_BYTE *)this + 132) = 0;
  _InterlockedExchange((volatile __int32 *)this + 34, 10);
  v8 = 0uLL;
  *((_OWORD *)this + 9) = 0uLL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 4, 0, 0);
  _InterlockedExchange64((volatile __int64 *)this + 25, *(_QWORD *)&Microsoft::Diagnostics::Utils::GetFileTimeAsULL());
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback, this, 0LL);
  *((_QWORD *)this + 14) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x44,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      v4);
    __debugbreak();
  }
  v13 = 7LL;
  v12 = 0LL;
  v11[0] = 0;
  std::wstring::assign((void **)v11, (char *)L"AlwaysUpload", 0xCuLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v11);
  if ( v13 >= 8 )
    operator delete(*(void **)v11);
  if ( IsTestHookEnabled )
    *((_BYTE *)this + 132) = 1;
  else
    Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
      (Microsoft::Diagnostics::CSettingsManager *)pv,
      this);
  return this;
}
