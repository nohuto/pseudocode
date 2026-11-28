/*
 * XREFs of ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1804FE8C8
 * Callers:
 *     ?get_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJPEAUPoint@Foundation@Windows@@@Z @ 0x1804FFA10 (-get_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJPEAUPoint@Foundation@Windows@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BLI@AA @ 0x18015FE98 (--_9IPropertyValue@Foundation@Windows@@$BLI@AA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        struct Windows::Foundation::IPropertyValue *a3,
        __int64 a4)
{
  int PropVal; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Foundation::IPropertyValue *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( a4 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(this, a2, &v10);
    if ( PropVal >= 0 )
    {
      v7 =  Windows::Foundation::IPropertyValue::`vcall'{184,{flat}}();
      PropVal = v7;
      if ( v7 >= 0 )
        PropVal = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x28,
          (__int64)"shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    PropVal = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)0x80004003LL);
  }
  return (unsigned int)PropVal;
}
