/*
 * XREFs of ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 * Callers:
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?TryInstallDefaultWebSearchProviderWhenSearchHidden@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _lambda_630b2476087197e3d624f13f03cc25bb_::__lambda_630b2476087197e3d624f13f03cc25bb_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_630b2476087197e3d624f13f03cc25bb___
 */

// Hidden C++ exception states: #wind=7
char __fastcall UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProvider(
        UndockedSearchAppExperienceManager *a1,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  int v4; // edi
  char result; // al
  const char *v7; // r9
  volatile signed __int32 **v8; // rax
  DWORD v9; // r9d
  DWORD v10; // r9d
  void **v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-538h]
  volatile signed __int32 *v15; // [rsp+30h] [rbp-528h] BYREF
  __int128 v16; // [rsp+38h] [rbp-520h] BYREF
  _BYTE v17[64]; // [rsp+50h] [rbp-508h] BYREF
  __int64 *v18[4]; // [rsp+90h] [rbp-4C8h] BYREF
  __int64 *v19[4]; // [rsp+B0h] [rbp-4A8h] BYREF
  _QWORD v20[4]; // [rsp+D0h] [rbp-488h] BYREF
  _QWORD v21[4]; // [rsp+F0h] [rbp-468h] BYREF
  volatile signed __int32 *v22; // [rsp+110h] [rbp-448h] BYREF
  unsigned __int16 Src[264]; // [rsp+120h] [rbp-438h] BYREF
  unsigned __int16 v24[264]; // [rsp+330h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  try
  {
    v4 = a2;
    result = UndockedSearchAppExperienceManager::ShouldInstallDefaultWebSearchProvider(a1, a2, a3, a4);
    if ( result )
    {
      v15 = 0LL;
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::operator->(
                     &v15,
                     (__int64 *)&v16)
                + 272) = v4;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>((volatile signed __int32 **)&v16);
      if ( v15 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v15 + 2)) )
      {
        wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::reset(&v15);
      }
      v8 = tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data(&v15);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v8 + 2), &v16);
      tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::watch_errors(
        &v15,
        (__int64)v17);
      *((_BYTE *)a1 + 929) = 1;
      if ( SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WebSearchProviderPackageFamilyName",
             v9,
             Src,
             0x104u) < 0
        || SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WebSearchProviderPackagePath",
             v10,
             v24,
             0x104u) < 0 )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::operator->(
                      &v15,
                      (__int64 *)&v16)
                 + 276) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>((volatile signed __int32 **)&v16);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v15);
      }
      else
      {
        v11 = (void **)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::operator->(
                           &v15,
                           (__int64 *)&v16)
                      + 280);
        std::wstring::operator=(v11, Src);
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>((volatile signed __int32 **)&v16);
        std::wstring::wstring((__int64)v19, (__int64)Src);
        std::wstring::wstring((__int64)v18, (__int64)v24);
        std::wstring::wstring(v20, v19);
        std::wstring::wstring(v21, v18);
        tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>(
          &v22,
          &v15);
        v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_630b2476087197e3d624f13f03cc25bb___(v12, (__int64)v20);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            4628LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v13,
            v14);
        }
        lambda_630b2476087197e3d624f13f03cc25bb_::__lambda_630b2476087197e3d624f13f03cc25bb_((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v19);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>((__int64)v17);
      result = wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>(&v15);
    }
    else if ( v4 == 2 )
    {
      *((_BYTE *)a1 + 929) = 1;
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x1222,
             (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
             v7);
  }
  return result;
}
