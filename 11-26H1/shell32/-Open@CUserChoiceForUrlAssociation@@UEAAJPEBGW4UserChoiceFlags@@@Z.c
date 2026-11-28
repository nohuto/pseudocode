/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C89F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180062C60 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     GetSystemDefault @ 0x1801F2824 (GetSystemDefault.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804D92DC (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1805C3210 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805C3658 (-GetClearState@@YAJPEBGPEAK@Z.c)
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805C3C1C (-IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ @ 0x1805C5C54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ @ 0x1805C5D1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, void *a2, char a3)
{
  void **v5; // r14
  void **v6; // rax
  signed int UserAssocAndVerifyHash; // edi
  void **v8; // rax
  bool *v9; // rdx
  unsigned int v10; // r8d
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v13; // rax
  __int64 *v14; // [rsp+30h] [rbp-278h] BYREF
  void *v15[3]; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v16[4]; // [rsp+50h] [rbp-258h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-254h] BYREF
  unsigned int v18[6]; // [rsp+58h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+70h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v15[1] = a2;
  v5 = (void **)(a1 + 8);
  v15[2] = (void *)(a1 + 8);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 8));
  if ( (int)GetSystemDefault((unsigned __int16 *)a2, v6) >= 0 && *v5 )
    return 0LL;
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v19,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  v17 = UserAssocAndVerifyHash;
  if ( UserAssocAndVerifyHash >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                               -2147483647LL,
                               v19,
                               0LL,
                               &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                               v18);
    v17 = UserAssocAndVerifyHash;
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(
                                 (__int64)L"UserChoice",
                                 *(__int64 (__fastcall ****)(__int64 *, GUID *, LPCWCH *))v18,
                                 (unsigned __int16 *)a2,
                                 v8);
      v17 = UserAssocAndVerifyHash;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v18);
    if ( UserAssocAndVerifyHash >= 0 )
      return (unsigned int)UserAssocAndVerifyHash;
  }
  if ( (a3 & 1) != 0 )
    return (unsigned int)UserAssocAndVerifyHash;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)v18 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
      *(_QWORD *)&v18[2] = 53LL;
      *(_QWORD *)v18 = *winrt::hstring::hstring(v15, (__int64)v18, v10);
      winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
        &v14,
        (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
        (__int64 *)v18);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v15);
      v18[0] = -222196067;
      v18[1] = 1311931210;
      *(_QWORD *)&v18[2] = 0xC7920B5F8D3A619CuLL;
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v14,
                           (__int128 *)v18) == 1 )
      {
        v18[0] = 0;
        if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)v18) >= 0 && v18[0] - 1 <= 1 )
        {
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
          return 0LL;
        }
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
      goto LABEL_21;
    }
    v16[0] = 0;
    IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                        (AppDefaultsPolicy *)v16,
                                                        v9);
    if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
        (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
      goto LABEL_21;
    }
    if ( !v16[0] )
      goto LABEL_21;
    v17 = 0;
    if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v17) < 0 || v17 - 1 > 1 )
      goto LABEL_21;
    return 0LL;
  }
LABEL_21:
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
  TryToResetToRecommendedApp(
    (unsigned __int16 *)a2,
    (unsigned __int16 *)&pszStart,
    0LL,
    0,
    (const unsigned __int16 **)v13);
  if ( *v5 )
    return 0;
  return (unsigned int)UserAssocAndVerifyHash;
}
