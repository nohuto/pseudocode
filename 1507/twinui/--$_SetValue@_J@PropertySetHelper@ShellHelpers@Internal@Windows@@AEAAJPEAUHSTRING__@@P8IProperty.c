/*
 * XREFs of ??$_SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_JPEAPEAUIInspectable@@@Z1@Z @ 0x1804F551C
 * Callers:
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1804FB34C (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 * Callees:
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x1800180E4 (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BGA@AA @ 0x18014B2C8 (--_9IPropertyValueStatics@Foundation@Windows@@$BGA@AA.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC2B8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@4@@Z @ 0x1801BCFB4 (-_GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAPEAUIProperty.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<__int64>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        CActionCenterExperienceManager *a3)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v5; // rcx
  int PropertyValueFactory; // eax
  volatile int *v7; // rdx
  int v8; // ebx
  int v9; // eax
  volatile int *v10; // rdx
  int v11; // eax
  struct Windows::Foundation::IPropertyValueStatics *v13; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Foundation::IPropertyValue *v14[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CActionCenterExperienceManager *v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a3;
  v14[1] = (struct Windows::Foundation::IPropertyValue *)-2LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  PropertyValueFactory = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropertyValueFactory(v5, &v13);
  v8 = PropertyValueFactory;
  if ( PropertyValueFactory >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16, v7);
    v9 =  Windows::Foundation::IPropertyValueStatics::`vcall'{96,{flat}}();
    v8 = v9;
    if ( v9 >= 0 )
    {
      v14[0] = 0LL;
      v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, (__int64 *)v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetPropVal(this, a2, v14[0]);
        if ( v8 >= 0 )
          v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4D,
          (__int64)"shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16, v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)PropertyValueFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v8;
}
