/*
 * XREFs of ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024958
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ??$_Insert@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@@Z @ 0x180027298 (--$_Insert@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x180027904 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$_List_buy@U.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(__int64 a1, const WCHAR *a2)
{
  _FILETIME FileTimeAsULL; // rsi
  _RTL_CRITICAL_SECTION *v5; // r14
  __int64 **v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rax
  char v11; // di
  wil *v12; // rcx
  int v13; // eax
  unsigned int v14; // eax
  _BYTE v15[24]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _FILETIME v17; // [rsp+80h] [rbp+8h] BYREF

  try
  {
    FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    v17 = FileTimeAsULL;
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    v6 = (__int64 **)(a1 + 72);
    v7 = **v6;
    v8 = std::_List_buy<std::pair<std::wstring const,unsigned __int64>>::_Buynode<std::wstring const &,unsigned __int64 &>(
           (unsigned int)*v6,
           v7,
           *(_QWORD *)(v7 + 8),
           (_DWORD)a2,
           (__int64)&v17);
    v9 = v6[1];
    if ( v9 == (__int64 *)0x492492492492491LL )
      std::_Xlength_error("list<T> too long");
    v6[1] = (__int64 *)((char *)v9 + 1);
    *(_QWORD *)(v7 + 8) = v8;
    **(_QWORD **)(v8 + 8) = v8;
    v10 = std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Insert<std::pair<std::wstring const,unsigned __int64> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>(
            v6,
            v15,
            **v6 + 16);
    v11 = *(_BYTE *)(v10 + 8);
    if ( !v11 )
      *(_FILETIME *)(*(_QWORD *)v10 + 48LL) = FileTimeAsULL;
    LeaveCriticalSection(v5);
    if ( v11 )
    {
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(const WCHAR **)a2;
      v13 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TelemetryNamespaces",
              a2,
              *(_QWORD *)&FileTimeAsULL);
      v12 = retaddr;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5A4,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1447LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v14);
  }
}
