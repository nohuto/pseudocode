/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BA@@StringReference@Internal@Windows@@QEAA@AEAY0BA@$$CBG@Z
 *     ??$?0$0BE@@StringReference@Internal@Windows@@QEAA@AEAY0BE@$$CBG@Z
 *     ??$?0$0BF@@StringReference@Internal@Windows@@QEAA@AEAY0BF@$$CBG@Z
 *     ??$?0$0BG@@StringReference@Internal@Windows@@QEAA@AEAY0BG@$$CBG@Z
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetInsertAfterWindowFromForegroundWindow@CDesktopPositioner@@AEAAPEAUHWND__@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPeoplePane
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        __int64 **a1,
        __int64 *a2,
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  int DetailsForActivation; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  struct Windows::Foundation::Collections::IPropertySet *v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r12d
  CDesktopPositioner *v18; // rcx
  __int64 v19; // r8
  const char *v20; // r9
  char ShouldMaximizeWindow; // al
  char IsEnabled; // al
  CDesktopPositioner *v23; // rcx
  const unsigned __int16 *v24; // rdx
  unsigned int SnapId; // r9d
  char v26; // r8
  int (__fastcall *v27)(__int64 *, wchar_t **); // rbx
  __int64 *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 *v35; // rax
  __int64 v36; // r8
  const unsigned __int16 *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // r8
  __int64 *v40; // rax
  __int64 v41; // r8
  const unsigned __int16 *v42; // rdx
  __int64 *v43; // rax
  __int64 v44; // r8
  __int64 *v45; // rax
  __int64 v46; // r8
  __int64 *v47; // rax
  __int64 v48; // r8
  void (__fastcall *v49)(__int64 *, HWND); // rbx
  HWND InsertAfterWindowFromForegroundWindow; // rax
  __int64 v51; // [rsp+20h] [rbp-A9h]
  _BYTE v52[8]; // [rsp+40h] [rbp-89h] BYREF
  __int64 v53; // [rsp+48h] [rbp-81h] BYREF
  struct IApplicationViewOperation *v54; // [rsp+50h] [rbp-79h] BYREF
  int v55; // [rsp+58h] [rbp-71h] BYREF
  struct IUnknown v56; // [rsp+5Ch] [rbp-6Dh] BYREF
  HSTRING v57; // [rsp+64h] [rbp-65h] BYREF
  HSTRING v58; // [rsp+6Ch] [rbp-5Dh] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v59; // [rsp+78h] [rbp-51h] BYREF
  wchar_t *String1; // [rsp+80h] [rbp-49h] BYREF
  __int64 v61; // [rsp+88h] [rbp-41h]
  __int64 v62; // [rsp+90h] [rbp-39h]
  __int128 v63; // [rsp+98h] [rbp-31h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  LODWORD(v56.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (PositionerPropertySetHelpers *)a1,
                           a4,
                           &v56,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v9 = 689LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  if ( ((__int64)v56.lpVtbl & 5) != 0 || IsPeoplePane(a2) )
  {
    return 0LL;
  }
  v55 = 0;
  DetailsForActivation = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 216))(a2, &v55);
  if ( DetailsForActivation < 0 )
  {
    v9 = 698LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 224))(a2, 1LL);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      701LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v11);
  }
  v54 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  v12 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(
          (CDesktopPositioner *)(a1 - 18),
          (struct IApplicationView *)a2,
          &v54);
  DetailsForActivation = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      705LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v12);
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    return (unsigned int)DetailsForActivation;
  }
  v13 = 0LL;
  v59 = 0LL;
  if ( a4 )
  {
    v14 = (**a4)((struct IApplicationView *)a4, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v59);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v14,
        v51);
    }
    v13 = v59;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
    v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v59);
  if ( a3 )
  {
    v15 = CDesktopPositioner::PositionViewForPositionerHandoff(
            (__int64)(a1 - 18),
            (__int64)a2,
            (__int64)v54,
            a3,
            0LL,
            (__int64)a4);
    DetailsForActivation = v15;
    if ( v15 < 0 )
    {
      v16 = 712LL;
LABEL_76:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_77;
    }
  }
  v17 = (__int64)v56.lpVtbl & 0x10;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
  {
    if ( v55 )
    {
      goto LABEL_28;
    }
    ShouldMaximizeWindow = CDesktopPositioner::ShouldMaximizeWindow(
                             (CDesktopPositioner *)(a1 - 18),
                             (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                             v19,
                             v20);
    goto LABEL_26;
  }
  if ( !v55 )
  {
    if ( CDesktopPositioner::ShouldMaximizeWindow(
           (CDesktopPositioner *)(a1 - 18),
           (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           v19,
           v20) )
    {
LABEL_27:
      (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v54 + 48LL))(v54, 3LL);
      goto LABEL_69;
    }
    if ( !v17 )
    {
      ShouldMaximizeWindow = CDesktopPositioner::ShouldMaximizeViewByDefault(
                               (CDesktopPositioner *)(a1 - 18),
                               (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2);
LABEL_26:
      if ( ShouldMaximizeWindow )
      {
        goto LABEL_27;
      }
    }
  }
LABEL_28:
  if ( !v53 )
  {
    goto LABEL_69;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  v23 = (CDesktopPositioner *)(a1 - 18);
  if ( !IsEnabled )
  {
    SnapId = CDesktopPositioner::TryGetSnapId(
               v23,
               (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
               (struct IUnknown *)a4);
    if ( SnapId != -1 )
    {
      v63 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(*a1[26] + 80))(a1[26], SnapId, &v63) >= 0 )
      {
        goto LABEL_34;
      }
    }
LABEL_51:
    v52[0] = 0;
    v35 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[16])v24);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v53, *v35, v36, v52) >= 0
      && v52[0] )
    {
      v57 = 0LL;
      v58 = 0LL;
      HIDWORD(v56.lpVtbl) = 0;
      v38 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[21])v37);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v53, *v38, v39, &v57);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 767LL;
        goto LABEL_76;
      }
      v40 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Right");
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v53, *v40, v41, &v58);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 768LL;
        goto LABEL_76;
      }
      v43 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[20])v42);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
              &v53,
              *v43,
              v44,
              (_DWORD *)&v57 + 1);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 769LL;
        goto LABEL_76;
      }
      v45 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Bottom");
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
              &v53,
              *v45,
              v46,
              (_DWORD *)&v58 + 1);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 770LL;
        goto LABEL_76;
      }
      v47 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Flags");
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
              &v53,
              *v47,
              v48,
              (_DWORD *)&v56.lpVtbl + 1);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 771LL;
        goto LABEL_76;
      }
      string[0] = v57;
      string[1] = v58;
      v15 = CDesktopPositioner::PositionViewWithOptions(
              (__int64)(a1 - 18),
              (struct IApplicationView *)a2,
              (__int128 *)string,
              SBYTE4(v56.lpVtbl),
              v51);
      DetailsForActivation = v15;
      if ( v15 < 0 )
      {
        v16 = 775LL;
        goto LABEL_76;
      }
    }
    goto LABEL_35;
  }
  v63 = 0LL;
  if ( !CDesktopPositioner::TryGetSnapRectForAppView(
          v23,
          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
          (struct IUnknown *)a4,
          (struct Windows::Foundation::Rect *)&v63) )
  {
    goto LABEL_51;
  }
LABEL_34:
  LODWORD(string[0]) = (int)*(float *)&v63;
  HIDWORD(string[0]) = (int)*((float *)&v63 + 1);
  LODWORD(string[1]) = (int)(float)(*((float *)&v63 + 2) + *(float *)&v63);
  HIDWORD(string[1]) = (int)(float)(*((float *)&v63 + 3) + *((float *)&v63 + 1));
  (*(void (__fastcall **)(struct IApplicationViewOperation *, HSTRING *))(*(_QWORD *)v54 + 56LL))(v54, string);
  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v54 + 48LL))(v54, 4LL);
  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v54 + 64LL))(v54, 2LL);
LABEL_35:
  String1 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  if ( a1[25] )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      1u,
      v26);
    v27 = *(int (__fastcall **)(__int64 *, wchar_t **))(*a2 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
    v61 = -1LL;
    v62 = -1LL;
    if ( v27(a2, &String1) >= 0
      && !wcscmp_0(String1, L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel") )
    {
      *(_QWORD *)&v63 = 0LL;
      v28 = a1[25];
      v29 = *v28;
      *(_QWORD *)&v63 = 0LL;
      v30 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v29 + 48))(v28, &v63);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          787LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v30);
      }
      if ( (_QWORD)v63 )
      {
        v31 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a1[25] + 32))(a1[25], a2);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            791LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v31);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    }
  }
  if ( v17 )
  {
    if ( !v55 )
    {
      v32 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 96))(a2, 1LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          802LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v32);
      }
      v33 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v54 + 48LL))(v54, 1LL);
      DetailsForActivation = v33;
      if ( v33 < 0 )
      {
        v34 = 804LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v33);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
LABEL_77:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
        goto LABEL_78;
      }
      v33 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationViewOperation *))(*a2 + 320))(a2, v54);
      DetailsForActivation = v33;
      if ( v33 < 0 )
      {
        v34 = 805LL;
        goto LABEL_50;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    DetailsForActivation = 0;
    goto LABEL_78;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
LABEL_69:
  if ( ((__int64)v56.lpVtbl & 2) != 0 || (*(int (__fastcall **)(__int64 *))(*a2 + 56))(a2) < 0 )
  {
    if ( !v55 )
    {
      v49 = *(void (__fastcall **)(__int64 *, HWND))(*a2 + 120);
      InsertAfterWindowFromForegroundWindow = CDesktopPositioner::GetInsertAfterWindowFromForegroundWindow(v18);
      v49(a2, InsertAfterWindowFromForegroundWindow);
      (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v54 + 96LL))(v54, 1LL);
    }
    (*(void (__fastcall **)(__int64 *))(*a2 + 352))(a2);
  }
  v15 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationViewOperation *))(*a2 + 320))(a2, v54);
  DetailsForActivation = v15;
  if ( v15 < 0 )
  {
    v16 = 841LL;
    goto LABEL_76;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  return 0LL;
}
