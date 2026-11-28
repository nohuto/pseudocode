/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180074BE4
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838 (--$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPE.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 * Callees:
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800182FC (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InsertExperienceIdAndSerialize(
        struct Windows::Foundation::Collections::IPropertySet *a1,
        const WCHAR *a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  volatile int *v9; // rdx
  HSTRING_HEADER *v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-31h] BYREF
  CActionCenterExperienceManager *v17[2]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h]
  HSTRING_HEADER v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17[1] = (CActionCenterExperienceManager *)-2LL;
  v16 = a2;
  *a3 = 0LL;
  v17[0] = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
  if ( a2
    && (v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v16),
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)off_1805D28F8),
        v14 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v17,
                (HSTRING)v12[1].Reserved.Reserved1,
                v13,
                (__int64)v11[1].Reserved.Reserved1),
        v7 = v14,
        v19 = 0LL,
        v21 = 0LL,
        v14 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v6 = RoCreatePropertySetSerializer(&v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x47,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v16 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v15 + 48LL))(
             v15,
             a1,
             a3);
      v7 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4A,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17, v9);
  return v7;
}
