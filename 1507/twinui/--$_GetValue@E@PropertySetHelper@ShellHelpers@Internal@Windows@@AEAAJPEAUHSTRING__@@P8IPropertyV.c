/*
 * XREFs of ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800719B8
 * Callers:
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FF580 (-get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FF630 (-get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FFBE0 (-get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJA@AA @ 0x1801507EC (--_9IPropertyValue@Foundation@Windows@@$BJA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  int v7; // edi
  volatile int *v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  CActionCenterExperienceManager *v11; // rdi
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rsi
  _QWORD v16[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  CActionCenterExperienceManager *v19; // [rsp+78h] [rbp+48h] BYREF

  v18 = a3;
  v16[1] = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)0x80004003LL);
    return (unsigned int)v7;
  }
  v16[0] = 0LL;
  v18 = 0LL;
  if ( *a1 )
  {
    v6 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v18);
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
      v19 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, CActionCenterExperienceManager **))(*(_QWORD *)v18 + 48LL))(
             v18,
             a2,
             &v19);
      if ( v7 >= 0 )
      {
        v9 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, _QWORD *))v19)(
               v19,
               &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
               v16);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v11 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(CActionCenterExperienceManager *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v12 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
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
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19, v8);
    }
  }
  else
  {
    v7 = -2147467261;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_13:
  if ( v7 >= 0 )
  {
    v13 =  Windows::Foundation::IPropertyValue::`vcall'{144,{flat}}(v16[0], a4, v10);
    v7 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v13);
    else
      v7 = 0;
  }
  v14 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}
