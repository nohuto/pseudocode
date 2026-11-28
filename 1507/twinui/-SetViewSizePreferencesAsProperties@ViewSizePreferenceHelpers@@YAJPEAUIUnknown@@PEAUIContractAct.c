/*
 * XREFs of ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1800047F8
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180004BA8 (-GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_S.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180004E40 (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_S.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18000B0A4 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800181C8 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IContractActivation *a3,
        HWND *a4)
{
  int SourceViewSizePreference; // esi
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v7; // r8
  int TargetViewSizePreference; // eax
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // [rsp+28h] [rbp-39h]
  __int64 v23; // [rsp+38h] [rbp-29h] BYREF
  __int64 v24; // [rsp+40h] [rbp-21h] BYREF
  int v25[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h] BYREF
  __int64 v27; // [rsp+58h] [rbp-9h] BYREF
  struct IUnknown v28; // [rsp+60h] [rbp-1h] BYREF
  _QWORD v29[2]; // [rsp+68h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF
  HSTRING v31; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29[1] = -2LL;
  SourceViewSizePreference = ViewSizePreferenceHelpers::GetSourceViewSizePreference(
                               punk,
                               (struct IUnknown *)((char *)&v28.__vftable + 4),
                               (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v29,
                               a4);
  TargetViewSizePreference = ViewSizePreferenceHelpers::GetTargetViewSizePreference(punk, &v28, v7);
  v9 = TargetViewSizePreference;
  if ( SourceViewSizePreference < 0 && TargetViewSizePreference < 0 )
    return 0LL;
  v26 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
          v31,
          &v26);
  v11 = v10;
  v31 = 0LL;
  if ( v10 >= 0 )
  {
    v24 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
    if ( SourceViewSizePreference >= 0
      && (v12 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(&v24, v29[0], HIDWORD(v28.__vftable)),
          v11 = v12,
          v12 < 0) )
    {
      v19 = (unsigned int)v12;
      v20 = 61LL;
    }
    else
    {
      if ( v9 < 0
        || (v31 = 0LL,
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"ViewSizePreferences.TargetViewSizePreference",
              0x2Du,
              0x2Cu),
            v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
                    v31),
            v11 = v13,
            v31 = 0LL,
            v13 >= 0) )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v14 = RoCreatePropertySetSerializer(&v23);
        v11 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x48,
            (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
            (const char *)(unsigned int)v14,
            v22);
        }
        else
        {
          *(_QWORD *)v25 = 0LL;
          v15 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
          v16 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 48LL))(v15, v26, v25);
          v11 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x4B,
              (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
              (const char *)(unsigned int)v16,
              v22);
          }
          else
          {
            v27 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            v17 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                    a2,
                    &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
                    &v27);
            v11 = v17;
            if ( v17 < 0 )
            {
              v21 = 80LL;
            }
            else
            {
              v22 = v25[0];
              v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v27 + 24LL))(
                      v27,
                      0LL,
                      0LL,
                      0LL);
              v11 = v17;
              if ( v17 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                return 0LL;
              }
              v21 = 83LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v21,
              (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
              (const char *)(unsigned int)v17,
              v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_26;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x21,
        (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
        (const char *)(unsigned int)v13,
        v22);
      v19 = v11;
      v20 = 67LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
      (const char *)v19,
      v22);
LABEL_26:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v24);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x37,
    (unsigned int)"shell\\inc\\viewsizepreference_propertyset.h",
    (const char *)(unsigned int)v10,
    v22);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v11;
}
