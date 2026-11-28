/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E2F9C
 * Callers:
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800D71B4 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICompositionDevice@Private@01@@Z @ 0x1803E1B90 (--$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YAJPEAU.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E1C48 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microso.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E1C9C (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  volatile int *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdi
  volatile int *v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  HSTRING v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  CActionCenterExperienceManager *v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v21[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21[1] = (HSTRING)-2LL;
  v20 = 0LL;
  v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
         (_QWORD *)this + 25,
         &v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v17 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42), v21);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = 270LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_32:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17, v8);
      goto LABEL_33;
    }
    v7 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17, v5);
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, CActionCenterExperienceManager **))(*(_QWORD *)v7 + 56LL))(
           v7,
           v21[0],
           &v17);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = 271LL;
      goto LABEL_11;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, CActionCenterExperienceManager *))(*(_QWORD *)v20 + 64LL))(v20, v17);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = 274LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    v4 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, char *))v17)(
           v17,
           &GUID_3c342dd1_a4ad_4213_a2e0_c9bb0bf6eb2a,
           (char *)this + 216);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = 277LL;
      goto LABEL_11;
    }
    v18 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite>::As<IComponentSitePrivate>(
           (_QWORD *)this + 27,
           &v18);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 279LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_32;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 32LL))(v18, (char *)this + 148);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 282LL;
      goto LABEL_18;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL))(v18, (char *)this + 180);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 285LL;
      goto LABEL_18;
    }
    v16 = 0LL;
    v11 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.Private.CompositionDevice");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v12 = Windows::Foundation::ActivateInstance<Windows::Foundation::Private::ICompositionDevice>((__int64)v11, &v16);
    v3 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_31;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v13 = (**v16)(v16, &GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc, &v19);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, *((_QWORD *)this + 28));
      v3 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 27) + 72LL))(
                *((_QWORD *)this + 27),
                v16);
        v3 = v13;
        if ( v13 >= 0 )
        {
          v3 = 0;
          goto LABEL_29;
        }
        v14 = 296LL;
      }
      else
      {
        v14 = 294LL;
      }
    }
    else
    {
      v14 = 292LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x109,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v3;
}
