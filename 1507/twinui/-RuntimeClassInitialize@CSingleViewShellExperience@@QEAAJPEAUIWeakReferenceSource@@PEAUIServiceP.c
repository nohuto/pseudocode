/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B34DC (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B5864 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B87D0 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D344C (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3700 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3E4C (-RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802566D0 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802600F0 (-RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1802664B0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x1802665EC (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBGW4LIGHT.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18006A4E0 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x1800E1CB0 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x1800E1DE0 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z @ 0x1800E26BC (--$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        CSingleViewShellExperience *this,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING string)
{
  unsigned __int64 v9; // rdi
  HSTRING *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  HSTRING *v13; // rbx
  HRESULT v14; // eax
  HSTRING v15; // rbx
  char *v16; // r14
  __int64 v17; // rbx
  HRESULT v18; // eax
  __int64 v19; // rdi
  __int64 v21; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-60h] BYREF
  HSTRING v23; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = (unsigned __int64)string;
  v10 = (HSTRING *)((char *)this + 8);
  if ( !a4 || a4 != *v10 )
  {
    WindowsDeleteString(*v10);
    *v10 = 0LL;
    v11 = WindowsDuplicateString(a4, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 65LL;
      goto LABEL_26;
    }
  }
  v13 = (HSTRING *)((char *)this + 16);
  if ( string && string == *v13
    || (WindowsDeleteString(*v13),
        *v13 = 0LL,
        v14 = WindowsDuplicateString(string, (HSTRING *)this + 2),
        v9 = (unsigned int)v14,
        v14 >= 0) )
  {
    v15 = *v13;
    if ( v15 && v15 == *(HSTRING *)this
      || (WindowsDeleteString(*(HSTRING *)this),
          *(_QWORD *)this = 0LL,
          v11 = WindowsDuplicateString(v15, (HSTRING *)this),
          v12 = v11,
          v11 >= 0) )
    {
      v16 = (char *)this + 96;
      v17 = *((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = 0LL;
      if ( v17 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)v17 + 16LL);
        ((void (__fastcall *)(__int64))v9)(v17);
      }
      v11 = Microsoft::WRL::AsWeak<IWeakReferenceSource>(a2, (char *)this + 96);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v23 = 0LL;
        v18 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v23);
        if ( v18 < 0 )
        {
          RaiseException(v18, 1u, 0, 0LL);
        }
        else
        {
          v9 = (unsigned __int64)this + 40;
          a2 = (struct IWeakReferenceSource *)v23;
          v16 = (char *)*((_QWORD *)this + 5);
          if ( !v16 )
            goto LABEL_15;
        }
        *(_QWORD *)v9 = 0LL;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_15:
        v11 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
                (__int64)a2,
                (_QWORD *)v9);
        v12 = v11;
        v23 = 0LL;
        if ( v11 < 0 )
        {
          v21 = 72LL;
        }
        else
        {
          v19 = *((_QWORD *)this + 13);
          if ( v19 )
          {
            *((_QWORD *)this + 13) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *, __int64))a3->QueryService)(
                  a3,
                  &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                  &GUID_8118fcb4_8a73_4e07_96b6_56b85d33a652,
                  (char *)this + 104,
                  -2LL);
          v12 = v11;
          if ( v11 < 0 )
          {
            v21 = 74LL;
          }
          else
          {
            v11 = CSingleViewShellExperience::RegisterAumid(this, *v10, (struct EventRegistrationToken *)this + 15);
            v12 = v11;
            if ( v11 < 0 )
            {
              v21 = 76LL;
            }
            else
            {
              if ( (*((_BYTE *)this + 144) & 1) == 0 )
                return 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
              v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a3->QueryService)(
                      a3,
                      &IID_IImmersiveSessionIdleDetector,
                      &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                      (char *)this + 112);
              v12 = v11;
              if ( v11 < 0 )
              {
                v21 = 82LL;
              }
              else
              {
                v11 = CSingleViewShellExperience::RegisterSessionIdleDetector(this, (unsigned int *)this + 34);
                v12 = v11;
                if ( v11 >= 0 )
                  return 0LL;
                v21 = 83LL;
              }
            }
          }
        }
        goto LABEL_26;
      }
      v21 = 69LL;
    }
    else
    {
      v21 = 67LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x42,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v14);
  return (unsigned int)v9;
}
