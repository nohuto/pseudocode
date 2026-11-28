/*
 * XREFs of ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790
 * Callers:
 *     ?RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z @ 0x18000E1B4 (-RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838 (--$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPE.c)
 *     ?OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019AD0 (-OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019D00 (-OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x180048FD0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x180069554 (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 *     ?NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z @ 0x1800B5398 (-NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1803E4884 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 *     ?put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x1804FFC90 (-put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x1804FFD40 (-put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x180500250 (-put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BII@AA @ 0x180150800 (--_9IPropertyValueStatics@Foundation@Windows@@$BII@AA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rsi
  __int64 v17; // rsi
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v21[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v24[1] = -2LL;
  v23 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    JUMPOUT(0x18019AE47LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v23);
  v9 = ActivationFactory;
  string = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_15;
  }
  v22 = 0LL;
  v10 =  Windows::Foundation::IPropertyValueStatics::`vcall'{136,{flat}}(v23, a4, &v22);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v24[0] = 0LL;
    v11 = (**v22)(v22, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, v24);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4D,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v12 = v24[0];
      v20 = 0LL;
      if ( *a1 )
      {
        v13 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
                *a1,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                &v20);
        v9 = v13;
        if ( v13 < 0 )
        {
          v19 = 20LL;
        }
        else
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(
                  v20,
                  a2,
                  v12,
                  v21);
          v9 = v13;
          if ( v13 >= 0 )
          {
            v14 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            goto LABEL_10;
          }
          v19 = 65LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v19,
          (__int64)"Shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v13);
      }
      else
      {
        v9 = -2147467261;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( v9 >= 0 )
LABEL_10:
        v9 = 0;
    }
    v15 = v24[0];
    if ( v24[0] )
    {
      v24[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4B,
    (__int64)"shell\\inc\\propertysethelpers.h",
    (const char *)(unsigned int)v10);
LABEL_13:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v16)[2])(v16);
  }
LABEL_15:
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}
