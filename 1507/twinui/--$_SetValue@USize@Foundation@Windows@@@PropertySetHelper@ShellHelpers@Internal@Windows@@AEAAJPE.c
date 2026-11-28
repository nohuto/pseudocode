/*
 * XREFs of ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x18025222C
 * Callers:
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFDF0 (-put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFEB0 (-put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFF70 (-put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x1800180E4 (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA @ 0x180150E90 (--_9IPropertyValue@Foundation@Windows@@$BMA@AA.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC2B8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x1801BCFB4 (-_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIProperty.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Size>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        CActionCenterExperienceManager *a3,
        struct Windows::Foundation::IPropertyValue *a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // rcx
  int PropertyValueFactory; // eax
  volatile int *v8; // rdx
  int v9; // ebx
  int v10; // eax
  volatile int *v11; // rdx
  int v12; // eax
  struct Windows::Foundation::IPropertyValueStatics *v14; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Foundation::IPropertyValue *v15[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CActionCenterExperienceManager *v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = a3;
  v15[2] = (struct Windows::Foundation::IPropertyValue *)-2LL;
  v15[1] = a4;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropertyValueFactory(v6, &v14);
  v9 = PropertyValueFactory;
  if ( PropertyValueFactory >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17, v8);
    v10 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}();
    v9 = v10;
    if ( v10 >= 0 )
    {
      v15[0] = 0LL;
      v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v17, (__int64 *)v15);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetPropVal(this, a2, v15[0]);
        if ( v9 >= 0 )
          v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4D,
          (__int64)"shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17, v11);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)PropertyValueFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v9;
}
