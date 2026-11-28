/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180033350 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800334A0 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180266A50 (-ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BDE40 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BFB00 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180006E44 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800112E8 (-GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180053164 (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800719B8 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // esi
  HRESULT v9; // eax
  __int64 v10; // r8
  bool v11; // al
  HRESULT v12; // eax
  __int64 v13; // r8
  bool v14; // al
  HRESULT v15; // eax
  __int64 v16; // r8
  bool v17; // cl
  HWND *v18; // r9
  char v19; // al
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v20; // r8
  ViewSizePreferenceHelpers *v21; // rsi
  ViewSizePreferenceHelpers *v22; // rsi
  HWND v24; // rbx
  unsigned __int16 **v25; // r8
  const unsigned __int16 *v26; // rdx
  int TargetViewSizePreference; // eax
  wil::details::in1diag3 *v28; // rcx
  int v29; // [rsp+20h] [rbp-60h] BYREF
  ViewSizePreferenceHelpers *v30; // [rsp+28h] [rbp-58h] BYREF
  ViewSizePreferenceHelpers *v31; // [rsp+30h] [rbp-50h] BYREF
  int v32; // [rsp+38h] [rbp-48h] BYREF
  int v33; // [rsp+3Ch] [rbp-44h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v35 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( a4 )
  {
    hWnd[0] = 0LL;
    hWnd[1] = 0LL;
    *(_OWORD *)a4 = 0u;
  }
  if ( !a2 )
    return 0LL;
  v30 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v30);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    v31 = v30;
    if ( v30 )
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v30 + 8LL))(v30);
    string = 0LL;
    v9 = WindowsCreateStringReference(L"ActivateOptionsInternal", 0x17u, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      RaiseException(v9, 1u, 0, 0LL);
      JUMPOUT(0x18018357ELL);
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v31, string, v10, &v32) >= 0;
    string = 0LL;
    if ( v11 && (v32 & 0x1000000) != 0 )
      v8 = 1;
    BYTE1(v29) = 0;
    string = 0LL;
    v12 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      RaiseException(v12, 1u, 0, 0LL);
      JUMPOUT(0x18018358FLL);
    }
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
                 &v31,
                 string,
                 v13,
                 (char *)&v29 + 1) >= 0;
    string = 0LL;
    if ( v14 && BYTE1(v29) )
      v8 |= 4u;
    LOBYTE(v29) = 0;
    string = 0LL;
    v15 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
    }
    else
    {
      v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v31, string, v16, &v29) < 0;
      string = 0LL;
      v19 = v29;
      if ( v17 )
        v19 = 0;
      LOBYTE(v29) = v19;
      if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreference(
                  v30,
                  (struct Windows::Foundation::Collections::IPropertySet *)&v33,
                  (enum APPLICATION_VIEW_SIZE_PREFERENCE *)hWnd,
                  v18) < 0 )
        goto LABEL_19;
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v24 = hWnd[0];
      if ( !(_BYTE)v29 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v24, (HWND)&hstringHeader, v25) >= 0
          && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                    (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                    v26) < 0 )
        {
          v8 |= 2u;
        }
      }
      if ( !a4
        || (*(_QWORD *)a4 = v24,
            *((_DWORD *)a4 + 2) = v33,
            TargetViewSizePreference = ViewSizePreferenceHelpers::GetTargetViewSizePreference(
                                         v30,
                                         (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)((char *)a4 + 12),
                                         v20),
            v28 = retaddr,
            TargetViewSizePreference >= 0) )
      {
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_19:
        LODWORD(a3->__vftable) = v8;
        v7 = 0;
        v21 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        goto LABEL_21;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      (void *)0x58,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
      (const char *)(unsigned int)TargetViewSizePreference);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1D,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpropertysethelpers.cpp",
    (const char *)(unsigned int)v6,
    v29);
LABEL_21:
  v22 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v7;
}
