/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     ?GetClearState@@YAJPEBGPEAK@Z
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GetSystemDefault
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, struct winrt::impl::hstring_header *a2, char a3)
{
  void **v5; // r14
  void **v6; // rax
  signed int UserAssocAndVerifyHash; // edi
  void **v8; // rax
  bool *v9; // rdx
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v12; // rax
  __int64 *v13; // [rsp+30h] [rbp-278h] BYREF
  struct winrt::impl::hstring_header *v14[3]; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v15[4]; // [rsp+50h] [rbp-258h] BYREF
  unsigned int v16; // [rsp+54h] [rbp-254h] BYREF
  unsigned int v17[6]; // [rsp+58h] [rbp-250h] BYREF
  unsigned __int16 v18[264]; // [rsp+70h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v14[1] = a2;
  v5 = (void **)(a1 + 8);
  v14[2] = (struct winrt::impl::hstring_header *)(a1 + 8);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 8));
  if ( (int)GetSystemDefault((unsigned __int16 *)a2, v6) >= 0 && *v5 )
  {
    return 0LL;
  }
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v18,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  v16 = UserAssocAndVerifyHash;
  if ( UserAssocAndVerifyHash >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                               -2147483647LL,
                               (__int64)v18,
                               0LL,
                               (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                               (__int64)v17);
    v16 = UserAssocAndVerifyHash;
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(
                                 (__int64)L"UserChoice",
                                 *(__int64 (__fastcall ****)(__int64 *, GUID *, LPCWCH *))v17,
                                 (unsigned __int16 *)a2,
                                 v8);
      v16 = UserAssocAndVerifyHash;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v17);
    if ( UserAssocAndVerifyHash >= 0 )
    {
      return (unsigned int)UserAssocAndVerifyHash;
    }
  }
  if ( (a3 & 1) != 0 )
  {
    return (unsigned int)UserAssocAndVerifyHash;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)v17 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
      *(_QWORD *)&v17[2] = 53LL;
      *(_QWORD *)v17 = *winrt::hstring::hstring(v14, (__int64)v17);
      winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
        &v13,
        (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
        (__int64 *)v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v14);
      v17[0] = -222196067;
      v17[1] = 1311931210;
      *(_QWORD *)&v17[2] = 0xC7920B5F8D3A619CuLL;
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v13,
                           (__int128 *)v17) == 1 )
      {
        v17[0] = 0;
        if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)v17) >= 0 && v17[0] - 1 <= 1 )
        {
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
          return 0LL;
        }
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
      goto LABEL_21;
    }
    v15[0] = 0;
    IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                        (AppDefaultsPolicy *)v15,
                                                        v9);
    if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        152LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
        (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
      goto LABEL_21;
    }
    if ( !v15[0] )
    {
      goto LABEL_21;
    }
    v16 = 0;
    if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v16) < 0 || v16 - 1 > 1 )
    {
      goto LABEL_21;
    }
    return 0LL;
  }
LABEL_21:
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
  TryToResetToRecommendedApp(
    (unsigned __int16 *)a2,
    (unsigned __int16 *)&pszStart,
    0LL,
    0,
    (const unsigned __int16 **)v12);
  if ( *v5 )
  {
    return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
