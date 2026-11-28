/*
 * XREFs of ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18020E788
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Do_call @ 0x18026E310 (std--_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows--Fo_ea_18026E310.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D4DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180126CD0 (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ??$ActivateInstance@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020E2D0 (--$ActivateInstance@V-$ComPtr@UIApplicationActivationProperties@Private@Activation@ApplicationMo.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18020EAC0 (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin(
        const WCHAR *a1,
        const WCHAR *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int SeralizedPropertysetAndActivateOptions; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, HSTRING_HEADER *, __int64, __int64, _QWORD, __int64 *); // r14
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  _QWORD v29[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v30[4]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v26 = a4;
  v24 = a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
  if ( v24
    || (v28 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
               v28,
               &v24),
        v10 = v9,
        v9 >= 0) )
  {
    v20 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.Activation.Private.ApplicationActivationProperties",
           0x4Bu,
           (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
           (HSTRING *)&hstringHeader) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties>>(
            (__int64)hstringHeader.Reserved.Reserved1,
            &v20);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v11);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_25;
    }
    v22 = 0;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(a5, v24, 0LL, &v21, &v22);
    v10 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(
                                                 v20,
                                                 (unsigned int)v22);
      v10 = SeralizedPropertysetAndActivateOptions;
      if ( SeralizedPropertysetAndActivateOptions >= 0 )
      {
        SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 104LL))(
                                                   v20,
                                                   v21);
        v10 = SeralizedPropertysetAndActivateOptions;
        if ( SeralizedPropertysetAndActivateOptions >= 0 )
        {
          v23 = 0LL;
          if ( WindowsCreateStringReference(
                 L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
                 0x41u,
                 (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
                 (HSTRING *)&hstringHeader) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                  (__int64)hstringHeader.Reserved.Reserved1,
                  &v23);
          v10 = v14;
          if ( v14 >= 0 )
          {
            v25 = 0LL;
            v15 = v23;
            v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, HSTRING_HEADER *, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v17 = v20;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v29, a2);
            v18 = v29[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v30, a1);
            *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a3;
            v10 = v16(v15, v30[0], v18, &hstringHeader, v26, v17, 0LL, &v25);
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              v10 = 0;
              goto LABEL_25;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x144,
              (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
              (const char *)(unsigned int)v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          goto LABEL_12;
        }
        v13 = 321LL;
      }
      else
      {
        v13 = 320LL;
      }
    }
    else
    {
      v13 = 316LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)SeralizedPropertysetAndActivateOptions);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x134,
    (int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    (const char *)(unsigned int)v9);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)v10;
}
