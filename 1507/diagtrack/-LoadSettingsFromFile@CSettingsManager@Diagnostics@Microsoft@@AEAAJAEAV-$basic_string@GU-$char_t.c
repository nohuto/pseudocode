/*
 * XREFs of ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FED4
 * Callers:
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8 (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d40c9f47ed1c56bf072858393fa8ee6_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x180027A40 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2d40c9f47ed1c56bf072858393fa8ee6_@@$0A@@std@@V-.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DFE0 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024A90 (-UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002596C (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180025FC8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(
        __int64 a1,
        const struct _TlgProvider_t *a2,
        const GUID *a3,
        const GUID *a4)
{
  char *v4; // rsi
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // rdx
  __int64 v8; // rax
  bool v9; // r13
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r9
  __int16 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  __int64 v17; // r9
  unsigned __int64 v18; // r15
  const wchar_t *v19; // rcx
  __int64 v20; // rbx
  _FILETIME FileTimeAsULL; // rbx
  unsigned __int64 v22; // rbx
  wil *v23; // rcx
  __int64 result; // rax
  int StringFromFile; // eax
  __int64 v26; // r8
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  _QWORD v30[2]; // [rsp+30h] [rbp-C8h] BYREF
  char v31; // [rsp+40h] [rbp-B8h]
  __int64 v32; // [rsp+48h] [rbp-B0h]
  void *v33[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-98h]
  unsigned __int64 v35; // [rsp+68h] [rbp-90h]
  void *v36[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp-70h]
  wchar_t *String1[3]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp-50h]
  const GUID *v40; // [rsp+B0h] [rbp-48h]
  int v41; // [rsp+B8h] [rbp-40h]
  int v42; // [rsp+BCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v32 = -2LL;
  v4 = (char *)a2;
  try
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v6 = a2;
      else
        v6 = *(const struct _TlgProvider_t **)a2;
      v7 = &psz;
      LODWORD(v8) = 0;
      if ( v6 )
      {
        v7 = (const GUID *)v6;
        v8 = -1LL;
        do
          ++v8;
        while ( *((_WORD *)v6 + v8) );
      }
      v40 = v7;
      v41 = 2 * v8 + 2;
      v42 = 0;
      TlgWrite(v6, &unk_180110EB8, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)String1);
    }
    v9 = 0;
    LOWORD(v30[0]) = 92;
    v10 = std::wstring::rfind(v4, v30, (__int64)a3, 1uLL);
    v12 = v11 + 45;
    LOWORD(v30[0]) = v11 + 45;
    v13 = std::wstring::find(v4, v30, 0LL, v11);
    LOWORD(v30[0]) = v12;
    v16 = std::wstring::rfind(v4, v30, v14, v15);
    v18 = v16;
    if ( v10 != -1LL && v13 != -1 && v16 != -1LL && v13 - v10 >= 2 && v16 - v13 >= 2 )
    {
      std::wstring::substr((void **)v4, (__int64)String1, v17 + v10, v13 - (v17 + v10));
      std::wstring::substr((void **)v4, (__int64)v33, v13 + 1, v18 - (v13 + 1));
      v19 = (const wchar_t *)String1;
      if ( v39 >= 8 )
        v19 = String1[0];
      if ( !_wcsicmp(v19, L"telemetry") )
      {
        v30[1] = a1 + 216;
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
        v31 = 1;
        v20 = *(_QWORD *)(a1 + 72);
        std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
          a1 + 72,
          v30,
          v33);
        if ( v30[0] != v20 )
        {
          FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
          v22 = *(_QWORD *)&FileTimeAsULL
              - *(_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[](a1 + 72, v33);
          if ( v22 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 336) )
          {
            Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature(a1, v33);
            LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
            if ( v35 >= 8 )
              operator delete(v33[0]);
            v35 = 7LL;
            v34 = 0LL;
            LOWORD(v33[0]) = 0;
            if ( v39 >= 8 )
              operator delete(String1[0]);
            return 0LL;
          }
          v9 = v22 > 600000000 * (unsigned __int64)*(unsigned int *)(a1 + 340);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
      }
      if ( v35 >= 8 )
        operator delete(v33[0]);
      v35 = 7LL;
      v34 = 0LL;
      LOWORD(v33[0]) = 0;
      if ( v39 >= 8 )
        operator delete(String1[0]);
    }
    v37 = 7LL;
    v36[2] = 0LL;
    LOWORD(v36[0]) = 0;
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v4);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(char **)v4;
    StringFromFile = Microsoft::Diagnostics::Utils::ReadStringFromFile((const WCHAR *)v4);
    v27 = StringFromFile;
    if ( StringFromFile >= 0 )
    {
      LOBYTE(v26) = v9;
      v28 = Microsoft::Diagnostics::CSettingsManager::ParseSettings(a1, v36, v26);
      v29 = v28;
      if ( v28 >= 0 )
      {
        if ( v37 >= 8 )
          operator delete(v36[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1FE,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v28);
        if ( v37 >= 8 )
          operator delete(v36[0]);
        result = v29;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1FD,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)StringFromFile);
      if ( v37 >= 8 )
        operator delete(v36[0]);
      result = v27;
    }
  }
  catch ( ... )
  {
    LODWORD(v30[0]) = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)LODWORD(v30[0]));
    return LODWORD(v30[0]);
  }
  return result;
}
