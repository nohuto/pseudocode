/*
 * XREFs of ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093C00
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DA758 (-PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEA.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUSessionInfo@123@@Z @ 0x1800973FC (-GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180097B2C (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@std@@YA.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char *a4)
{
  _RTL_CRITICAL_SECTION *v8; // r15
  __int64 v9; // rbx
  __int64 UserSidForSession; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int128 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  char v22; // [rsp+48h] [rbp-18h]
  _QWORD v23[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  _QWORD *v25; // [rsp+98h] [rbp+38h]

  v25 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  v21 = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v22 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v24, a3);
  v9 = v24;
  if ( v24 != *(_QWORD *)(a1 + 208) )
  {
    UserSidForSession = Microsoft::Diagnostics::CAppIdMetadata::GetUserSidForSession(
                          a1,
                          v23,
                          *(_QWORD *)(v24 + 112) + 24LL);
    v20 = 0LL;
    if ( &v20 == (__int128 *)UserSidForSession )
    {
      v11 = *((_QWORD *)&v20 + 1);
      v12 = v20;
    }
    else
    {
      v11 = *(_QWORD *)(UserSidForSession + 8);
      *(_QWORD *)(UserSidForSession + 8) = 0LL;
      v12 = *(_QWORD *)UserSidForSession;
      *(_QWORD *)UserSidForSession = 0LL;
    }
    *((_QWORD *)&v20 + 1) = a2[1];
    a2[1] = v11;
    *(_QWORD *)&v20 = *a2;
    *a2 = v12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
    if ( *a2 )
      goto LABEL_17;
    if ( !std::wstring::find((char *)(v9 + 80), L"S-1-5-21-", 0LL, 9uLL) )
    {
      v13 = std::make_shared<std::wstring const,std::wstring const &>(v23, v9 + 80);
      v20 = 0LL;
      if ( &v20 == (__int128 *)v13 )
      {
        v14 = *((_QWORD *)&v20 + 1);
        v15 = v20;
      }
      else
      {
        v14 = *(_QWORD *)(v13 + 8);
        *(_QWORD *)(v13 + 8) = 0LL;
        v15 = *(_QWORD *)v13;
        *(_QWORD *)v13 = 0LL;
      }
      *((_QWORD *)&v20 + 1) = a2[1];
      a2[1] = v14;
      *(_QWORD *)&v20 = *a2;
      *a2 = v15;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
    }
  }
  if ( !*a2 && !std::wstring::find(a4, L"S-1-5-21-", 0LL, 9uLL) )
  {
    v16 = std::make_shared<std::wstring const,std::wstring const &>(v23, a4);
    v20 = 0LL;
    if ( &v20 == (__int128 *)v16 )
    {
      v17 = *((_QWORD *)&v20 + 1);
      v18 = v20;
    }
    else
    {
      v17 = *(_QWORD *)(v16 + 8);
      *(_QWORD *)(v16 + 8) = 0LL;
      v18 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
    }
    *((_QWORD *)&v20 + 1) = a2[1];
    a2[1] = v17;
    *(_QWORD *)&v20 = *a2;
    *a2 = v18;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
  }
LABEL_17:
  LeaveCriticalSection(v8);
  return a2;
}
