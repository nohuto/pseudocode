/*
 * XREFs of ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAVWeakRef@01@@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GamingAudio::SessionInfoItem::Init(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        LPARAM a3)
{
  __int64 (__fastcall ****v3)(__int64, GUID *, __int64 *); // r12
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  DWORD *v9; // r13
  int v10; // eax
  int v11; // eax
  HRESULT v12; // eax
  __int64 (__fastcall ***v13)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v14)(__int64, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  BOOL v18; // eax
  _QWORD *v19; // rsi
  __int64 (__fastcall ***v20)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v21)(__int64, GUID *, __int64 *); // rbx
  int v22; // eax
  int v23; // eax
  HANDLE v24; // rdi
  BOOL v25; // eax
  __int64 v26; // rbx
  int (__fastcall *v27)(__int64, _QWORD, PVOID, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rsi
  HSTRING_HEADER *v28; // rax
  int (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v30)(_QWORD, GUID *, __int64 *); // rsi
  HSTRING v31; // r8
  HSTRING *v32; // r12
  __int64 v33; // rbx
  void (__fastcall *v34)(__int64, __int64); // rsi
  _WORD *v35; // rsi
  HSTRING v36; // r8
  Microsoft::WRL::Wrappers::Details **v37; // rbx
  HSTRING v38; // r8
  HRESULT v39; // eax
  unsigned __int64 v40; // r8
  int v41; // eax
  __int64 (__fastcall ***v42)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v43)(__int64, GUID *, __int64 *); // rbx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD dwSize[2]; // [rsp+68h] [rbp-98h] BYREF
  UINT32 packageFullNameLength; // [rsp+70h] [rbp-90h] BYREF
  void *v54; // [rsp+78h] [rbp-88h] BYREF
  int v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  int (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v60[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v3 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))a3;
  lParam[0] = a3;
  v54 = (void *)(a1 + 760);
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v54);
  v7 = Microsoft::WRL::AsWeak<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(a2, v6);
  if ( v7 >= 0 )
  {
    *(_QWORD *)(a1 + 768) = a2;
    v9 = (DWORD *)(a1 + 48);
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(**v3)[14])(
           *v3,
           a1 + 48);
    if ( v7 < 0 )
    {
      v8 = 287LL;
      goto LABEL_3;
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(**v3)[3])(
            *v3,
            a1 + 84);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        288LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v10);
    }
    *(_DWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(**v3)[15])(*v3) == 0;
    pv = 0LL;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), LPVOID *))(**v3)[4])(*v3, &pv);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        293LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( pv )
    {
      v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
              (HSTRING *)(a1 + 56),
              (const unsigned __int16 **)&pv);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          297LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
          (const char *)(unsigned int)v12);
      }
      CoTaskMemFree(pv);
    }
    v58 = 0LL;
    v13 = *v3;
    v14 = ***v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    v15 = v14((__int64)v13, &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f, &v58);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 303LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v15);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      return (unsigned int)v7;
    }
    v55 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v58 + 152LL))(v58, &v55);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        306LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v17);
    }
    v18 = *(_DWORD *)(a1 + 84) != 2 && (v55 & 0x200000) == 0;
    *(_DWORD *)(a1 + 80) = v18;
    v19 = (_QWORD *)(a1 + 744);
    v20 = *v3;
    v21 = ***v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 744));
    v15 = v21((__int64)v20, &GUID_87ce5498_68d6_44e5_9215_6da47ef883d8, (__int64 *)(a1 + 744));
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 311LL;
      goto LABEL_24;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v19 + 32LL))(*v19, a1 + 64);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        312LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v22);
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v19 + 48LL))(*v19, a1 + 68);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        313LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( *v9 )
    {
      v24 = OpenProcess(0x1000u, 0, *v9);
      v54 = v24;
      if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v54) )
      {
        v25 = IsImmersiveProcess(v24);
        *(_DWORD *)(a1 + 76) = v25;
        if ( v25 )
        {
          packageFullNameLength = 65;
          if ( !GetPackageFullName(v24, &packageFullNameLength, (PWSTR)(a1 + 88)) )
          {
            v59[0] = 0LL;
            v57 = 0LL;
            v56 = 0LL;
            v49 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Management.Deployment.PackageManager",
              0x2Du,
              0x2Cu);
            if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
                        v49,
                        v59) >= 0 )
            {
              v26 = v59[0];
              v27 = *(int (__fastcall **)(__int64, _QWORD, PVOID, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v59[0] + 168LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
              v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)(a1 + 88));
              if ( v27(v26, 0LL, v28[1].Reserved.Reserved1, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v57) >= 0 )
              {
                v29 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v57;
                v30 = **v57;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                if ( v30(v29, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v56) >= 0 )
                {
                  v32 = (HSTRING *)(a1 + 56);
                  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                        *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                                        0LL,
                                        v31) )
                  {
                    v33 = v56;
                    v34 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v56 + 48LL);
                    WindowsDeleteString(*v32);
                    *v32 = 0LL;
                    v34(v33, a1 + 56);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v59);
          }
          v3 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))lParam[0];
        }
        dwSize[0] = 261;
        v35 = (_WORD *)(a1 + 218);
        if ( !QueryFullProcessImageNameW(v24, 0, (LPWSTR)(a1 + 218), dwSize) )
        {
          *v35 = 0;
          *(_DWORD *)(a1 + 80) = 0;
        }
        v37 = (Microsoft::WRL::Wrappers::Details **)(a1 + 56);
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                              0LL,
                              v36) )
        {
          *(_OWORD *)lParam = 0LL;
          LODWORD(lParam[0]) = *v9;
          EnumWindows(GamingAudio::EnumWindowsProc, (LPARAM)lParam);
          if ( lParam[1] )
          {
            v39 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                    (HSTRING *)(a1 + 56),
                    (const unsigned __int16 **)&lParam[1]);
            if ( v39 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                376LL,
                (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
                (const char *)(unsigned int)v39);
            }
            CoTaskMemFree((LPVOID)lParam[1]);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v37, 0LL, v38) )
        {
          v60[0] = 0;
          packageFullNameLength = 261;
          if ( (unsigned int)SHGetFileDescriptionW(a1 + 218, 0LL, 0LL, (__int64)v60, (__int64)&packageFullNameLength) )
          {
            v40 = -1LL;
            do
            {
              ++v40;
            }
            while ( v60[v40] );
            v41 = v40 > 0xFFFFFFFF
                ? -2147024362
                : Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 56), v60, v40);
            if ( v41 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                389LL,
                (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
                (const char *)(unsigned int)v41);
            }
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v37, 0LL, (HSTRING)v40)
          && !*v35
          && !*(_DWORD *)(a1 + 72) )
        {
          *(_DWORD *)(a1 + 80) = 0;
        }
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v54);
    }
    if ( *(_DWORD *)(a1 + 80) )
    {
      *(_QWORD *)dwSize = 0LL;
      v42 = *v3;
      v43 = ***v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
      v44 = v43((__int64)v42, &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd, (__int64 *)dwSize);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 407LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v45,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
          (const char *)(unsigned int)v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
        goto LABEL_73;
      }
      v46 = *(_QWORD *)dwSize;
      if ( *(_QWORD *)(a1 + 752) != *(_QWORD *)dwSize )
      {
        if ( *(_QWORD *)dwSize )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwSize + 8LL))(*(_QWORD *)dwSize);
        }
        v54 = *(void **)(a1 + 752);
        *(_QWORD *)(a1 + 752) = v46;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      }
      v44 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 752) + 80LL))(*(_QWORD *)(a1 + 752), a1);
      v7 = v44;
      if ( v44 < 0 )
      {
        v45 = 412LL;
        goto LABEL_64;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwSize);
    }
    v7 = 0;
    goto LABEL_73;
  }
  v8 = 283LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
