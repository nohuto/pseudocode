/*
 * XREFs of ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C
 * Callers:
 *     ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800112E8 (-GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016854 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180053164 (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?get_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJPEAI@Z @ 0x1804FFB30 (-get_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJPEAI@Z.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BGA@AA @ 0x18014B2C8 (--_9IPropertyValueStatics@Foundation@Windows@@$BGA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  int v7; // edi
  volatile int *v8; // rdx
  int v9; // eax
  CActionCenterExperienceManager *v10; // rdi
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rsi
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  CActionCenterExperienceManager *v18; // [rsp+78h] [rbp+48h] BYREF

  v17 = a3;
  v15[1] = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (__int64)"Shell\\inc\\propertysethelpers.h",
      (const char *)0x80004003LL);
    return (unsigned int)v7;
  }
  v15[0] = 0LL;
  v17 = 0LL;
  if ( *a1 )
  {
    v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v17);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14,
        (__int64)"Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v6);
    else
      v7 = 0;
    if ( v7 >= 0 )
    {
      v18 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, CActionCenterExperienceManager **))(*(_QWORD *)v17 + 48LL))(
             v17,
             a2,
             &v18);
      if ( v7 >= 0 )
      {
        v9 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, _QWORD *))v18)(
               v18,
               &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
               v15);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v10 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(CActionCenterExperienceManager *))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v11 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v7 = 0;
          goto LABEL_13;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E,
          (__int64)"Shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18, v8);
    }
  }
  else
  {
    v7 = -2147467261;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_13:
  if ( v7 >= 0 )
  {
    v12 =  Windows::Foundation::IPropertyValueStatics::`vcall'{96,{flat}}(v15[0], a4);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28,
        (__int64)"Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v12);
    else
      v7 = 0;
  }
  v13 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}
