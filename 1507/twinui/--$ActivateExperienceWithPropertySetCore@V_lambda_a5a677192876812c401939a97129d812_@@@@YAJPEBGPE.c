/*
 * XREFs of ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180063284 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18006A4E0 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     _lambda_a5a677192876812c401939a97129d812_::operator() @ 0x18007487C (_lambda_a5a677192876812c401939a97129d812_--operator().c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x180074A70 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180074BE4 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18007568C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore<_lambda_a5a677192876812c401939a97129d812_>(
        unsigned __int16 *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        char a3,
        __int64 a4)
{
  CActionCenterExperienceManager *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  CImmersiveWindowFactory *v14; // rdi
  int inserted; // eax
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  volatile int *v20; // rdx
  unsigned int (__fastcall *v21)(CImmersiveWindowFactory *__hidden); // rsi
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v24; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v25; // [rsp+30h] [rbp-50h] BYREF
  CActionCenterExperienceManager *v26; // [rsp+38h] [rbp-48h] BYREF
  CImmersiveWindowFactory *v27[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27[1] = (CImmersiveWindowFactory *)-2LL;
  v23 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = v23;
  if ( !v23 )
  {
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v8 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v8, &v23);
    v10 = v9;
    v29 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_27;
    }
    v7 = v23;
  }
  v26 = v7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805E0678);
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          &v26,
          *(_QWORD *)(v11 + 24),
          v12,
          a3 & 1);
  v10 = v13;
  v29 = 0LL;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(v27);
    v14 = v27[0];
    if ( v27[0] )
    {
      *((_BYTE *)v27[0] + 73) = a3 & 1;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      inserted = InsertExperienceIdAndSerialize(v23, a1, &v25);
      v10 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x74,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted);
      }
      else
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v16 = CoCreateActivationManagerAndSetProperties(v25, &v24);
        v10 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v16);
        }
        else
        {
          v17 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v17 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v17) = v17 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v17 = (unsigned int)v17 & 0xFFFFFFFB;
          v18 = lambda_a5a677192876812c401939a97129d812_::operator()(a4, v24, v14, v17);
          v19 = v18;
          v10 = -2144927150;
          if ( v18 != -2144927150 )
          {
            v10 = -2144927149;
            if ( v18 != -2144927149 )
            {
              if ( v18 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x94,
                  (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v18);
              v10 = v19;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x70,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v14 )
    {
      v27[0] = 0LL;
      v21 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v14 + 16LL);
      if ( v21 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v14);
      else
        v21(v14);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v26, v20);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v10;
}
