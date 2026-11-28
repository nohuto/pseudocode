/*
 * XREFs of ?ThrottleMonitorCallBack@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D490
 * Callers:
 *     ?ThrottleMonitorCallBackStatic@CThrottleMonitor@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002D480 (-ThrottleMonitorCallBackStatic@CThrottleMonitor@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x18001BD64 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18002EAE4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostic.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBack(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  char *v3; // rbx
  char *v4; // rsi
  char *v5; // rdi
  _QWORD *v6; // r15
  _QWORD *i; // r14
  char Setting; // di
  char *v9; // rax
  int v10; // edx
  char v11; // di
  char *v12; // rax
  int v13; // edx
  __int16 v14; // ax
  char *v15; // r14
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  _QWORD *j; // rsi
  void *v19; // rcx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h]
  char *v22; // [rsp+30h] [rbp-40h]
  char v23; // [rsp+38h] [rbp-38h]
  void *v24[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h]
  unsigned __int64 v26; // [rsp+58h] [rbp-18h]

  v21 = -2LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v22 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v23 = 1;
  v3 = (char *)this + 64;
  if ( (char *)this + 64 != (char *)this + 5296 )
  {
    v4 = (char *)this + 576;
    do
    {
      memset_0(v4 - 512, 0, 0x200uLL);
      v5 = v4;
      do
      {
        v6 = *(_QWORD **)(*(_QWORD *)v5 + 8LL);
        for ( i = v6; !*((_BYTE *)i + 25); v6 = i )
        {
          std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
            (__int64)v5,
            (void *)i[2]);
          i = (_QWORD *)*i;
          operator delete(v6);
        }
        *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *(_QWORD *)v5;
        **(_QWORD **)v5 = *(_QWORD *)v5;
        *(_QWORD *)(*(_QWORD *)v5 + 16LL) = *(_QWORD *)v5;
        *((_QWORD *)v5 + 1) = 0LL;
        v5 += 16;
      }
      while ( v5 != v4 + 2048 );
      v4 += 2616;
    }
    while ( v4 - 512 != (char *)this + 5296 );
    v3 = (char *)this + 64;
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  }
  v20 = 0;
  v26 = 7LL;
  v25 = 0LL;
  LOWORD(v24[0]) = 0;
  std::wstring::assign(v24, (char *)L"PrefilterThreshold", 0x12uLL);
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v24, &v20);
  if ( v26 >= 8 )
    operator delete(v24[0]);
  if ( Setting )
  {
    v9 = v3;
    v10 = v20;
    do
    {
      *((_DWORD *)v9 + 640) = v10;
      v9 += 2616;
    }
    while ( v9 != v3 + 5232 );
  }
  v20 = 0;
  v26 = 7LL;
  v25 = 0LL;
  LOWORD(v24[0]) = 0;
  std::wstring::assign(v24, (char *)L"WatchlistThrottleThreshold", 0x1AuLL);
  v11 = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v24, &v20);
  if ( v26 >= 8 )
    operator delete(v24[0]);
  if ( v11 )
  {
    v12 = v3;
    v13 = v20;
    do
    {
      *((_DWORD *)v12 + 641) = v13;
      v12 += 2616;
    }
    while ( v12 != v3 + 5232 );
  }
  v14 = ((unsigned __int8)*((_WORD *)this + 24) + 1) & 3;
  *((_WORD *)this + 24) = v14;
  if ( !v14 )
  {
    v15 = v3 + 5232;
    v16 = v3 + 2568;
    do
    {
      v17 = *(_QWORD **)(*v16 + 8LL);
      for ( j = v17; !*((_BYTE *)j + 25); v17 = j )
      {
        std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Erase(
          v16,
          j[2]);
        j = (_QWORD *)*j;
        v19 = (void *)v17[6];
        if ( v19 )
          operator delete(v19);
        operator delete(v17);
      }
      *(_QWORD *)(*v16 + 8LL) = *v16;
      *(_QWORD *)*v16 = *v16;
      *(_QWORD *)(*v16 + 16LL) = *v16;
      v16[1] = 0LL;
      v16 += 327;
    }
    while ( v16 - 321 != (_QWORD *)v15 );
  }
  LeaveCriticalSection(v2);
}
