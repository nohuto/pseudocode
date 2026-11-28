/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029B4FC
 * Callers:
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x18029A67C (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287D2C (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299BD8 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299C28 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299C78 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int LastError; // edi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  HANDLE v12; // rdi
  HANDLE v13; // rbx
  HANDLE CurrentProcess; // rax
  const char *v15; // r9
  char *v16; // r14
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v29; // eax
  __int64 (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v31)(_QWORD, GUID *, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)); // rdi
  int v35; // eax
  __int64 v36; // rdx
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v38)(_QWORD, GUID *, char *); // rdi
  int v39; // eax
  __int64 v40; // rdx
  __int64 v42; // [rsp+40h] [rbp-69h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+48h] [rbp-61h] BYREF
  __int64 v44; // [rsp+50h] [rbp-59h] BYREF
  __int64 v45; // [rsp+58h] [rbp-51h] BYREF
  __int64 v46; // [rsp+60h] [rbp-49h] BYREF
  __int64 v47; // [rsp+68h] [rbp-41h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-39h] BYREF
  __int64 v49; // [rsp+78h] [rbp-31h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, GUID *, char *); // [rsp+80h] [rbp-29h] BYREF
  __int64 v51; // [rsp+88h] [rbp-21h] BYREF
  __int128 v52; // [rsp+90h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+A0h] [rbp-9h] BYREF
  HANDLE hSourceHandle; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v55; // [rsp+B0h] [rbp+7h] BYREF
  int v56[2]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v57[8]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v59; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v60; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v61; // [rsp+120h] [rbp+77h] BYREF
  __int64 v62; // [rsp+128h] [rbp+7Fh] BYREF

  v57[0] = *((_QWORD *)this + 33);
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v57[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v57);
  if ( v2 )
  {
    v61 = 0LL;
    v4 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v5 = v4(v2, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, &v61);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_67;
    }
    v62 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 32,
           &v62);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      goto LABEL_5;
    }
    v42 = 0LL;
    v7 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v8 = v7(v2, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, &v42);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      goto LABEL_8;
    }
    hTargetProcessHandle = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v42 + 32LL))(
           v42,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 200LL;
LABEL_14:
      v11 = (unsigned int)v9;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v11);
LABEL_16:
      CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
      goto LABEL_11;
    }
    hSourceHandle = 0LL;
    v52 = *(_OWORD *)((char *)this + 204);
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE *))(*(_QWORD *)v62 + 48LL))(v62, &v52, &hSourceHandle);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 203LL;
      goto LABEL_14;
    }
    v12 = hSourceHandle;
    TargetHandle = 0LL;
    v13 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v12, v13, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v15);
      goto LABEL_16;
    }
    v52 = *(_OWORD *)((char *)this + 204);
    LastError = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE))(*(_QWORD *)v61 + 64LL))(
                  v61,
                  &v52,
                  TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastError < 0 )
    {
      v11 = (unsigned int)LastError;
      v10 = 225LL;
      goto LABEL_15;
    }
    v60 = 0;
    v55 = 0LL;
    v44 = 0LL;
    v16 = (char *)this + 272;
    v17 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v44);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 232LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_16;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 48LL))(v44, &v60);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 233LL;
      goto LABEL_25;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 56LL))(v44, &v55);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 234LL;
      goto LABEL_25;
    }
    v59 = 0;
    v52 = *(_OWORD *)((char *)this + 204);
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v61 + 80LL))(v61, &v52, &v59);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 237LL;
      goto LABEL_25;
    }
    v52 = *(_OWORD *)((char *)this + 204);
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v62 + 88LL))(v62, &v52, v59);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 238LL;
      goto LABEL_25;
    }
    *(_QWORD *)v56 = 0LL;
    v45 = 0LL;
    v19 = v61;
    v20 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *))(*(_QWORD *)v61 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
    v52 = *(_OWORD *)((char *)this + 204);
    v21 = v20(v19, &v52, v60, v55, v56, &v45);
    LastError = v21;
    if ( v21 < 0 )
    {
      v22 = 243LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
      goto LABEL_26;
    }
    v52 = *(_OWORD *)((char *)this + 204);
    v21 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v62 + 80LL))(v62, &v52, *(_QWORD *)v56);
    LastError = v21;
    if ( v21 < 0 )
    {
      v22 = 244LL;
      goto LABEL_37;
    }
    v47 = 0LL;
    v23 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v47);
    LastError = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v23);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_38;
    }
    v46 = 0LL;
    v24 = v47;
    v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v26 = v25(v24, &v46);
    LastError = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v26);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_43;
    }
    v48 = 0LL;
    v27 = *(_QWORD *)v16;
    v28 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v16
                                                                                                  + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v29 = v28(v27, &v48);
    LastError = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v29);
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      goto LABEL_46;
    }
    v49 = 0LL;
    v30 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v48;
    v31 = **v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v32 = v31(v30, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v49);
    LastError = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v32);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_49;
    }
    v50 = 0LL;
    v33 = v49;
    v34 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v49 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
    v35 = v34(v33, &v50);
    LastError = v35;
    if ( v35 >= 0 )
    {
      v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v50;
      v38 = **v50;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
      v35 = v38(v37, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, (char *)this + 360);
      LastError = v35;
      if ( v35 >= 0 )
      {
        v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 30) + 128LL))(
                *((_QWORD *)this + 30),
                *((_QWORD *)this + 45),
                1LL);
        LastError = v35;
        if ( v35 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 24LL))(*((_QWORD *)this + 35));
          v51 = 0LL;
          v39 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 49,
                  &v51);
          LastError = v39;
          if ( v39 >= 0 )
          {
            v39 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 40LL))(v51, v46);
            LastError = v39;
            if ( v39 >= 0 )
            {
              *((_BYTE *)this + 224) = 1;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
              CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
              LastError = 0;
              goto LABEL_67;
            }
            v40 = 270LL;
          }
          else
          {
            v40 = 269LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
            (const char *)(unsigned int)v39);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          goto LABEL_56;
        }
        v36 = 262LL;
      }
      else
      {
        v36 = 261LL;
      }
    }
    else
    {
      v36 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v35);
LABEL_56:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_67:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v57);
  return (unsigned int)LastError;
}
