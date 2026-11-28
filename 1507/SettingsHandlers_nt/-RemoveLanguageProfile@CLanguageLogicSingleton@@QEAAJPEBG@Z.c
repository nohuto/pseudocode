/*
 * XREFs of ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180113E54
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F31A0 (-DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$ResultFromException@V_lambda_1fe11d54b2de104e8a5ad30ae980be66_@@@wil@@YAJ$$QEAV_lambda_1fe11d54b2de104e8a5ad30ae980be66_@@@Z @ 0x18010C7D0 (--$ResultFromException@V_lambda_1fe11d54b2de104e8a5ad30ae980be66_@@@wil@@YAJ$$QEAV_lambda_1fe11d.c)
 *     ??$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991602266bb4e54992564dc7f1f86_@@@Z @ 0x18010C81C (--$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180111018 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801136D8 (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x18011A2D8 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180165BA0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18020CE78 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18020CED8 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18020CF04 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18020CF2C (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18020D0B8 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18020F568 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::RemoveLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int LanguageFromUserLanguageList; // esi
  CLanguagesHubData *v7; // r14
  __int64 v8; // r15
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // ebx
  const wchar_t *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rbx
  unsigned int v17; // edx
  __int64 v18; // r12
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  CLanguagesHubData *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v24; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  int *v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-70h] BYREF
  const unsigned __int16 *v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+CCh] [rbp-34h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  _BYTE v34[4320]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR String1[128]; // [rsp+11D0h] [rbp+10D0h] BYREF

  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v23) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v23) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v5],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  v27 = 0LL;
  v28 = 0LL;
  v22 = (CLanguagesHubData *)&v27;
  v24 = a2;
  v26[0] = &v22;
  v26[1] = &v24;
  LODWORD(v24) = wil::ResultFromException<_lambda_c96991602266bb4e54992564dc7f1f86_>((__int64)v26);
  memset_0(&v30, 0, 0x48uLL);
  v30 = 13;
  v31 = a2;
  v32 = -1;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)L"LanguageInstalledProfilesCollection",
    (__int64)&v30);
  LanguageFromUserLanguageList = -2147023728;
  if ( v32 >= 0 )
  {
    v22 = 0LL;
    LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v22);
    v7 = v22;
    if ( LanguageFromUserLanguageList >= 0 )
    {
      v8 = (__int64)(*((_QWORD *)v22 + 1) - *(_QWORD *)v22) >> 5;
      LanguageFromUserLanguageList = 0;
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v10 = 5 * (*Value + 1);
        if ( v10 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v10;
        bIgnoreCase[0] = (__int64)(*((_QWORD *)v22 + 1) - *(_QWORD *)v22) >> 5;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
          &asc_1802E7410[v11],
          *(_QWORD *)bIgnoreCase);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      v12 = 0;
      if ( (int)v8 > 0 )
      {
        while ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                           v7,
                                           v12,
                                           (struct LANGITEMTYPE *)v34);
          if ( LanguageFromUserLanguageList >= 0 )
          {
            LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v7, v12, (unsigned __int16 *)String1);
            if ( LanguageFromUserLanguageList >= 0 && CompareStringOrdinal(String1, -1, (LPCWCH)a2, -1, 1) == 2 )
            {
              LanguageFromUserLanguageList = CLanguagesHubData::_RemoveInputMethodsInLanguage(v7, v12);
              if ( LanguageFromUserLanguageList >= 0 )
              {
                std::vector<std::wstring const>::erase(v7, v26);
                LanguageFromUserLanguageList = CLanguagesHubData::SaveUserLanguageList(v7);
              }
              break;
            }
          }
          if ( ++v12 >= (int)v8 )
            break;
        }
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
      {
        if ( v12 >= (int)v8 || (v13 = (const wchar_t *)L"is", v12 != v32) )
          v13 = L"is NOT";
        v14 = 5 * (*Value + 1);
        if ( v14 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v14;
        WPP_SF_sS((TRACEHANDLE)v9[2], 0x17u, &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids, &asc_1802E7410[v15], v13);
      }
      if ( LanguageFromUserLanguageList >= 0 )
      {
        v30 = 4;
        SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
          (__int64)&g_LanguageLogicSingleton,
          (__int64)L"LanguageInstalledProfilesCollection",
          (__int64)&v30);
        if ( (int)v24 >= 0 )
        {
          v16 = std::vector<std::wstring>::vector<std::wstring>(v26, &v27);
          v24 = (const unsigned __int16 *)v16;
          wil::ResultFromException<_lambda_1fe11d54b2de104e8a5ad30ae980be66_>((__int64)&v24);
          std::vector<std::wstring const>::_Tidy(v16);
        }
      }
    }
    v22 = 0LL;
    if ( v7 )
      CLanguagesHubData::`scalar deleting destructor'(v7);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = LanguageFromUserLanguageList;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v18],
      &g_LanguageLogicSingleton,
      v21,
      v22,
      v23);
  }
  std::vector<std::wstring const>::_Tidy(&v27);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v23);
  return (unsigned int)LanguageFromUserLanguageList;
}
