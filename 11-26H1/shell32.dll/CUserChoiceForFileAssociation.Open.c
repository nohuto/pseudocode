/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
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
 *     __security_check_cookie
 *     GetSystemDefault
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, struct winrt::impl::hstring_header *a2, char a3)
{
  void **v5; // r14
  void **v6; // rax
  __int64 v7; // rax
  HKEY v8; // r15
  signed int UserAssocAndVerifyHash; // edi
  void **v10; // rax
  bool *v11; // rdx
  int IsDefaultAppsExtendedFunctionalityPolicyEnabled; // eax
  void **v14; // rax
  __int64 *v15; // [rsp+30h] [rbp-68h] BYREF
  struct winrt::impl::hstring_header *v16[3]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-44h] BYREF
  __int128 v19; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16[1] = a2;
  v5 = (void **)(a1 + 8);
  v16[2] = (struct winrt::impl::hstring_header *)(a1 + 8);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)(a1 + 8));
  if ( (int)GetSystemDefault((unsigned __int16 *)a2, v6) >= 0 && *v5 )
  {
    return 0LL;
  }
  LODWORD(v7) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v8 = (HKEY)v7;
  if ( v7 )
  {
    *(_QWORD *)&v19 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                               v7,
                               0LL,
                               0LL,
                               (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                               (__int64)&v19);
    v18 = UserAssocAndVerifyHash;
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(
                                 (__int64)L"UserChoice",
                                 (__int64 (__fastcall ***)(__int64 *, GUID *, LPCWCH *))v19,
                                 (unsigned __int16 *)a2,
                                 v10);
      v18 = UserAssocAndVerifyHash;
    }
    RegCloseKey(v8);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
    if ( UserAssocAndVerifyHash >= 0 )
    {
      return (unsigned int)UserAssocAndVerifyHash;
    }
  }
  else
  {
    UserAssocAndVerifyHash = -2147024894;
    v18 = -2147024894;
  }
  if ( (a3 & 1) == 0 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl) )
    {
      goto LABEL_22;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)&v19 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
      *((_QWORD *)&v19 + 1) = 53LL;
      *(_QWORD *)&v19 = *winrt::hstring::hstring(v16, (__int64)&v19);
      winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
        &v15,
        (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
        (__int64 *)&v19);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v16);
      *(_QWORD *)&v19 = 0x4E327B4AF2C18E9DLL;
      *((_QWORD *)&v19 + 1) = 0xC7920B5F8D3A619CuLL;
      if ( (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v15,
                           &v19) == 1 )
      {
        LODWORD(v19) = 0;
        if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v19) >= 0 && (unsigned int)(v19 - 1) <= 1 )
        {
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
          return 0LL;
        }
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
      goto LABEL_22;
    }
    v17[0] = 0;
    IsDefaultAppsExtendedFunctionalityPolicyEnabled = AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
                                                        (AppDefaultsPolicy *)v17,
                                                        v11);
    if ( IsDefaultAppsExtendedFunctionalityPolicyEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        81LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
        (const char *)(unsigned int)IsDefaultAppsExtendedFunctionalityPolicyEnabled);
LABEL_22:
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v5);
      TryToResetToRecommendedApp(
        (unsigned __int16 *)a2,
        (unsigned __int16 *)&pszStart,
        0LL,
        0,
        (const unsigned __int16 **)v14);
      if ( *v5 )
      {
        return 0;
      }
      return (unsigned int)UserAssocAndVerifyHash;
    }
    if ( !v17[0] )
    {
      goto LABEL_22;
    }
    v18 = 0;
    if ( (int)GetClearState((const unsigned __int16 *)a2, (BYTE *)&v18) < 0 || v18 - 1 > 1 )
    {
      goto LABEL_22;
    }
    return 0LL;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
