/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E35A0
 * Callers:
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4CA0 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E1C48 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microso.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E1C9C (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  CActionCenterExperienceManager *v2; // rbx
  int LastErrorPreRelease; // edi
  volatile int *v4; // rdx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  HANDLE v12; // rbx
  HANDLE CurrentProcess; // rax
  const char *v14; // r9
  __int64 *v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  int v22; // eax
  volatile int *v23; // rdx
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  volatile int *v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v31; // [rsp+40h] [rbp-59h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+48h] [rbp-51h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h] BYREF
  __int64 v34; // [rsp+58h] [rbp-41h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-39h] BYREF
  __int64 v36; // [rsp+68h] [rbp-31h] BYREF
  __int64 v37[2]; // [rsp+70h] [rbp-29h] BYREF
  __int128 v38; // [rsp+80h] [rbp-19h] BYREF
  CActionCenterExperienceManager *v39; // [rsp+90h] [rbp-9h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp-1h] BYREF
  __int64 v41; // [rsp+A0h] [rbp+7h] BYREF
  int v42[2]; // [rsp+A8h] [rbp+Fh] BYREF
  HANDLE hSourceHandle[8]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v45; // [rsp+100h] [rbp+67h] BYREF
  __int64 v46; // [rsp+108h] [rbp+6Fh] BYREF
  CEdgeUiInput *v47; // [rsp+110h] [rbp+77h] BYREF
  __int64 v48; // [rsp+118h] [rbp+7Fh] BYREF

  hSourceHandle[1] = (HANDLE)-2LL;
  v39 = (CActionCenterExperienceManager *)*((_QWORD *)this + 26);
  v2 = v39;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v39);
  if ( v2 )
  {
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v5 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v2)(
           v2,
           &GUID_f0402549_1a4e_418d_9417_8068211ea110,
           &v46);
    LastErrorPreRelease = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_58;
    }
    v36 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (_QWORD *)this + 25,
           &v36);
    LastErrorPreRelease = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_57;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v7 = (**(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, __int64 *))v2)(
           v2,
           &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b,
           &v34);
    LastErrorPreRelease = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_56;
    }
    hTargetProcessHandle = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v34 + 32LL))(
           v34,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastErrorPreRelease = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 193LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v9);
      goto LABEL_54;
    }
    v38 = *(_OWORD *)((char *)this + 148);
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE *))(*(_QWORD *)v36 + 48LL))(v36, &v38, hSourceHandle);
    LastErrorPreRelease = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 196LL;
      goto LABEL_17;
    }
    v12 = hSourceHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v12, hTargetProcessHandle, &TargetHandle, 1u, 0, 9u) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xCC,
                              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                              v14);
LABEL_54:
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hTargetProcessHandle);
      goto LABEL_55;
    }
    v38 = *(_OWORD *)((char *)this + 148);
    LastErrorPreRelease = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE))(*(_QWORD *)v46 + 56LL))(
                            v46,
                            &v38,
                            TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastErrorPreRelease < 0 )
    {
      v9 = (unsigned int)LastErrorPreRelease;
      v10 = 218LL;
      goto LABEL_17;
    }
    v45 = 0;
    v41 = 0LL;
    v31 = 0LL;
    v15 = (__int64 *)((char *)this + 216);
    v16 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite>::As<IComponentSitePrivate>(
            (_QWORD *)this + 27,
            &v31);
    LastErrorPreRelease = v16;
    if ( v16 < 0 )
    {
      v17 = 225LL;
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_54;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 48LL))(v31, &v45);
    LastErrorPreRelease = v16;
    if ( v16 < 0 )
    {
      v17 = 226LL;
      goto LABEL_28;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 56LL))(v31, &v41);
    LastErrorPreRelease = v16;
    if ( v16 < 0 )
    {
      v17 = 227LL;
      goto LABEL_28;
    }
    *(_QWORD *)v42 = 0LL;
    v38 = *(_OWORD *)((char *)this + 148);
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *))(*(_QWORD *)v46 + 64LL))(
            v46,
            &v38,
            v45,
            v41,
            v42);
    LastErrorPreRelease = v16;
    if ( v16 < 0 )
    {
      v17 = 231LL;
      goto LABEL_28;
    }
    v38 = *(_OWORD *)((char *)this + 148);
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v36 + 80LL))(v36, &v38, *(_QWORD *)v42);
    LastErrorPreRelease = v16;
    if ( v16 < 0 )
    {
      v17 = 232LL;
      goto LABEL_28;
    }
    v33 = 0LL;
    v18 = *v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 80LL))(v18, &v33);
    LastErrorPreRelease = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xEC,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_53;
    }
    v35 = 0LL;
    v20 = *v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v20 + 56LL))(
            v20,
            &v35);
    LastErrorPreRelease = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      goto LABEL_52;
    }
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v22 = (**v35)(v35, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v48);
    LastErrorPreRelease = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xF2,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v22);
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_51;
    }
    v47 = 0LL;
    v24 = v48;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47, v23);
    v25 = (*(__int64 (__fastcall **)(__int64, CEdgeUiInput **))(*(_QWORD *)v24 + 24LL))(v24, &v47);
    LastErrorPreRelease = v25;
    if ( v25 < 0 )
    {
      v26 = 245LL;
LABEL_41:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v25);
LABEL_49:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47, v27);
      goto LABEL_50;
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 38);
    v25 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, char *))v47)(
            v47,
            &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
            (char *)this + 304);
    LastErrorPreRelease = v25;
    if ( v25 < 0 )
    {
      v26 = 246LL;
      goto LABEL_41;
    }
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 128LL))(
            *((_QWORD *)this + 23),
            *((_QWORD *)this + 38),
            1LL);
    LastErrorPreRelease = v25;
    if ( v25 < 0 )
    {
      v26 = 247LL;
      goto LABEL_41;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28));
    v37[0] = 0LL;
    v28 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (_QWORD *)this + 42,
            v37);
    LastErrorPreRelease = v28;
    if ( v28 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37[0] + 40LL))(v37[0], v33);
      LastErrorPreRelease = v28;
      if ( v28 >= 0 )
      {
        *((_BYTE *)this + 168) = 1;
        LastErrorPreRelease = 0;
        goto LABEL_48;
      }
      v29 = 255LL;
    }
    else
    {
      v29 = 254LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v28);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
    goto LABEL_49;
  }
  LastErrorPreRelease = -2147418113;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xB1,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_58:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v39, v4);
  return (unsigned int)LastErrorPreRelease;
}
