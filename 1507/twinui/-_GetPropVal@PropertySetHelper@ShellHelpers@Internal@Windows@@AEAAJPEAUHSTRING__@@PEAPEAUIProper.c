/*
 * XREFs of ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0
 * Callers:
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x1800716FC (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z @ 0x18025200C (--$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265700 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRIN.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804FD0A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1804FE8C8 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FF8F0 (-get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        struct Windows::Foundation::IPropertyValue **a3)
{
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct Windows::Foundation::IPropertyValue **); // rsi
  __int64 v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct Windows::Foundation::IPropertyValue **); // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v13 = 0LL;
  if ( *(_QWORD *)this )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this)(
           *(_QWORD *)this,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v13);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14,
        (__int64)"Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v5);
    else
      v6 = 0;
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, a2, &v12);
      if ( v6 >= 0 )
      {
        v7 = (**v12)(v12, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, a3);
        v6 = v7;
        if ( v7 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1E,
            (__int64)"Shell\\inc\\propertysethelpers.h",
            (const char *)(unsigned int)v7);
        else
          v6 = 0;
      }
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct Windows::Foundation::IPropertyValue **)))(*v8)[2])(v8);
      }
    }
  }
  else
  {
    v6 = -2147467261;
  }
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
