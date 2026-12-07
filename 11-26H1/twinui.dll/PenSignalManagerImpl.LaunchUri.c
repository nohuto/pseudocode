/*
 * XREFs of ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Start@AEAPEBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@SA?AV01@AEAPEBG@Z
 *     ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall PenSignalManagerImpl::LaunchUri(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID); // rdi
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 *v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, PVOID); // rdi
  HSTRING_HEADER *v29; // rax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *); // rdi
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h] BYREF
  const WCHAR *v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45[42]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46[42]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v41 = a2;
  v39 = a3;
  v37 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v44 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v44,
         &v40);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v40;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v40 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v41);
    v4 = v8(v7, v9[1].Reserved.Reserved1, &v37);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 239LL;
      goto LABEL_5;
    }
    v34 = 0LL;
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(v44, (__int64 *)&v34);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        242LL,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      goto LABEL_40;
    }
    v33 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v34, &v33);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 244LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v11);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_8;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
    {
      if ( !a3 )
      {
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched(v13);
        v23 = v33;
        v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        v11 = v24(v23, v37, &v36);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 269LL;
          goto LABEL_11;
        }
LABEL_39:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
        v5 = 0;
        goto LABEL_40;
      }
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Start<unsigned short const * &>(
        (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v45,
        &v39);
      v44 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.System.LauncherOptions",
        0x1Fu,
        0x1Eu);
      v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
              v44,
              (__int64 *)&v35);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 260LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
          (const char *)(unsigned int)v14);
        v16 = v45;
LABEL_30:
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((volatile signed __int32 **)v16);
        goto LABEL_12;
      }
      v14 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &v35,
              &v38);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 261LL;
        goto LABEL_17;
      }
      v17 = v38;
      v18 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v38 + 56LL);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
      v14 = v18(v17, v19[1].Reserved.Reserved1);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 262LL;
        goto LABEL_17;
      }
      v20 = v33;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v33 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v14 = v21(v20, v37, v35, &v36);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 263LL;
        goto LABEL_17;
      }
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(v45);
      v22 = v45;
LABEL_38:
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::~PenSignalManager_FREApp_Launched((volatile signed __int32 **)v22);
      goto LABEL_39;
    }
    PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::Start<unsigned short const * &>(
      (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)v46,
      &v39);
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.LauncherOptions",
      0x1Fu,
      0x1Eu);
    v25 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
            v44,
            (__int64 *)&v35);
    v5 = v25;
    if ( v25 >= 0 )
    {
      v25 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              &v35,
              &v38);
      v5 = v25;
      if ( v25 >= 0 )
      {
        v27 = v38;
        v28 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v38 + 56LL);
        v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v39);
        v25 = v28(v27, v29[1].Reserved.Reserved1);
        v5 = v25;
        if ( v25 >= 0 )
        {
          v30 = v33;
          v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*(_QWORD *)v33 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v25 = v31(v30, v37, v35, &v36);
          v5 = v25;
          if ( v25 >= 0 )
          {
            wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(v46);
            v22 = v46;
            goto LABEL_38;
          }
          v26 = 252LL;
        }
        else
        {
          v26 = 251LL;
        }
      }
      else
      {
        v26 = 250LL;
      }
    }
    else
    {
      v26 = 249LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v25);
    v16 = v46;
    goto LABEL_30;
  }
  v6 = 238LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v4);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
  return v5;
}
