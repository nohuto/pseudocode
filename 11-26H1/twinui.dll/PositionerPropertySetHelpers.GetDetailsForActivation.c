/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  __int64 (__fastcall *v7)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // ebx
  __int64 v11; // r8
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  HWND *v16; // r9
  HWND v17; // rdx
  bool *v18; // r9
  CallerIdentity *v19; // rdi
  unsigned __int16 **v20; // r8
  HWND v21; // rdx
  const unsigned __int16 *v22; // rdx
  char v23; // [rsp+20h] [rbp-60h] BYREF
  char v24; // [rsp+21h] [rbp-5Fh] BYREF
  char v25; // [rsp+22h] [rbp-5Eh] BYREF
  unsigned __int16 v26; // [rsp+23h] [rbp-5Dh] BYREF
  ViewSizePreferenceHelpers *v27; // [rsp+28h] [rbp-58h] BYREF
  int v28; // [rsp+30h] [rbp-50h] BYREF
  ViewSizePreferenceHelpers *v29; // [rsp+38h] [rbp-48h] BYREF
  int v30; // [rsp+40h] [rbp-40h] BYREF
  CallerIdentity::ApiPolicyChecker *v31; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v33; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LODWORD(a3->lpVtbl) = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  v29 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v8 = v7((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v29);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    v27 = v29;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
    v28 = 0;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"AAMShim.ActivateOptionsInternal",
      0x20u,
      0x1Fu);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
                v33,
                v11,
                &v28) >= 0 )
    {
      v10 = (v28 & 0x1000000) != 0;
    }
    v24 = 0;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040A958);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
                (HSTRING)v12[1].Reserved.Reserved1,
                v13,
                &v24) >= 0
      && v24 )
    {
      v10 = 16;
    }
    v25 = 0;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ApplicationMultiviewActivationPolicy",
      0x25u,
      0x24u);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
                v33,
                v14,
                &v25) >= 0
      && v25 )
    {
      v10 |= 4u;
    }
    v23 = 0;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AppActivationResponse", 0x16u, 0x15u);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
                v33,
                v15,
                &v23) < 0 )
    {
      v23 = 0;
    }
    else if ( v23 )
    {
      v10 |= 8u;
    }
    v30 = 0;
    v31 = 0LL;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v29,
                (struct Windows::Foundation::Collections::IPropertySet *)&v30,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v31,
                v16) >= 0 )
    {
      LOBYTE(v26) = 0;
      v19 = v31;
      if ( (int)CallerIdentity::CheckCapabilityFromWindow(v31, v17, &v26, v18) < 0 || !(_BYTE)v26 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v23 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v19, &hstringHeader, v20) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v19, v21) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v22) < 0 )
          {
            v10 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
    }
    LODWORD(a3->lpVtbl) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v9;
}
