/*
 * XREFs of ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CIAMGlobals@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InitializePrivilegedOperationsForIam@@YAJPEAUIPrivilegedOperationsConsumer@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CApplicationManager::RuntimeClassInitialize(CApplicationManager *this)
{
  CIAMGlobals *v2; // rax
  CCriticalFailureHandler *v3; // rcx
  RTL_SRWLOCK *v4; // rax
  signed int inited; // ebx
  const struct _GUID *v6; // rdx
  HWND v7; // rsi
  CIAMGlobals *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-10h]
  CIAMGlobals *v12; // [rsp+88h] [rbp+38h] BYREF

  v2 = (CIAMGlobals *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( v2 )
  {
    v4 = (RTL_SRWLOCK *)CIAMGlobals::CIAMGlobals(v2);
  }
  else
  {
    v4 = 0LL;
  }
  CApplicationManagerUtility::g_pIAMGlobals = v4;
  inited = v4 == 0LL ? 0x8007000E : 0;
  LODWORD(v12) = inited;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_11;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4923);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_11:
    inited = InitializePrivilegedOperationsForIam((struct IPrivilegedOperationsConsumer *)(((unsigned __int64)this + 320) & -(__int64)(this != 0LL)));
    LODWORD(v12) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
      inited = (int)v12;
      CRVPrivate::cfhImmersiveShellStartup = 1;
    }
    if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4926);
      inited = (int)v12;
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_24;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4929);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_24:
    inited = CObjectWithThreadUseDetection::InitApartmentId((CApplicationManager *)((char *)this + 392));
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_32;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4937);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_32:
    v11 = 1;
    v10[0] = L"ApplicationManager_DesktopShellWindow";
    v10[1] = ((unsigned __int64)this + 200) & -(__int64)(this != 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
    inited = CIAMSpecialWindow::s_CreateInstance((const struct SPECIAL_WINDOW_INIT_DATA *)v10, v6, (void **)this + 94);
    LODWORD(v12) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
      inited = (int)v12;
      CRVPrivate::cfhImmersiveShellStartup = 1;
    }
    if ( inited >= 0 )
    {
      goto LABEL_39;
    }
    if ( inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4952);
      inited = (int)v12;
    }
    if ( inited >= 0 )
    {
LABEL_39:
      v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94));
      (*(void (__fastcall **)(PVOID, HWND, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr + 24LL))(
        CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
        v7,
        1LL);
      v8 = (CIAMGlobals *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v8;
      if ( v8 )
      {
        *(_DWORD *)v8 = 1;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_QWORD *)v8 + 2) = v7;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
        *((_DWORD *)v8 + 14) = 0;
      }
      else
      {
        v8 = 0LL;
      }
      *((_QWORD *)this + 100) = v8;
      inited = v8 == 0LL ? 0x8007000E : 0;
      LODWORD(v12) = inited;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
        inited = (int)v12;
        CRVPrivate::cfhImmersiveShellStartup = 1;
      }
      if ( inited >= 0 )
      {
        goto LABEL_49;
      }
      if ( inited != -2147024882 && inited != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v3,
          (int *)&v12,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          4961);
        inited = (int)v12;
      }
      if ( inited >= 0 )
      {
LABEL_49:
        SetPropW(v7, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      }
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_57;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4971);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_57:
    inited = CApplicationManager::_InitializeIAMSubcomponents((IUnknown *)this);
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_78;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4977);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_78:
    if ( dword_180932448 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180932448);
      if ( dword_180932448 == -1 )
      {
        xmmword_18092DEB0 = *(_OWORD *)&SID_ImmersiveApplicationArrayService.Revision;
        xmmword_18092DE90 = IID_IImmersiveApplicationManager;
        xmmword_18092DED0 = (__int128)IID_IImmersiveApplicationNotificationService;
        xmmword_18092DEA0 = 0LL;
        xmmword_18092DEC0 = 0LL;
        xmmword_18092DEE0 = 0LL;
        xmmword_18092DF00 = 0LL;
        xmmword_18092DF20 = 0LL;
        xmmword_18092DF40 = 0LL;
        xmmword_18092DF60 = 0LL;
        xmmword_18092DF80 = 0LL;
        xmmword_18092DFA0 = 0LL;
        xmmword_18092DEF0 = (__int128)IID_IRequestTrustedComponentForegroundControlInitialization;
        xmmword_18092DF10 = (__int128)IID_IImmersiveApplicationVisibilityOverride;
        xmmword_18092DF30 = (__int128)IID_IAppSwitchingTestability;
        xmmword_18092DF50 = xmmword_1807C10F0;
        xmmword_18092DF70 = xmmword_1807C1130;
        xmmword_18092DF90 = xmmword_1807C1140;
        xmmword_18092DFB0 = (__int128)IID_IClassicWindowManager;
        qword_18092DFC0 = *((_QWORD *)this + 67);
        qword_18092DFC8 = 0LL;
        xmmword_18092DFD0 = (__int128)IID_IImmersiveSystemMode;
        qword_18092DFE0 = *((_QWORD *)this + 66);
        qword_18092DFE8 = 0LL;
        xmmword_18092DFF0 = (__int128)IID_IActiveZBand;
        qword_18092E000 = *((_QWORD *)this + 66);
        qword_18092E008 = 0LL;
        xmmword_18092E010 = *(_OWORD *)&SID_GlobalDesktopVisibilityService.Revision;
        qword_18092E020 = *((_QWORD *)this + 66);
        qword_18092E028 = 0LL;
        xmmword_18092E030 = (__int128)IID_IImmersiveCharmsWindowManager;
        qword_18092E040 = *((_QWORD *)this + 74);
        qword_18092E048 = 0LL;
        xmmword_18092E050 = (__int128)IID_IAppViewManager;
        qword_18092E060 = *((_QWORD *)this + 75);
        qword_18092E068 = 0LL;
        xmmword_18092E070 = (__int128)GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7;
        qword_18092E080 = *((_QWORD *)this + 75);
        qword_18092E088 = 0LL;
        xmmword_18092E090 = (__int128)IID_IRealmActivationHistory;
        qword_18092E0A0 = *((_QWORD *)this + 65);
        qword_18092E0A8 = 0LL;
        xmmword_18092E0B0 = (__int128)GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e;
        qword_18092E0C0 = *((_QWORD *)this + 77);
        qword_18092E0C8 = 0LL;
        xmmword_18092E0D0 = (__int128)GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425;
        qword_18092E0E0 = *((_QWORD *)this + 68);
        qword_18092E0E8 = 0LL;
        Init_thread_footer(&dword_180932448);
      }
    }
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CApplicationManager *)((char *)this + 88),
               (__int64)&xmmword_18092DE90,
               0x13uLL);
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    inited = (int)v12;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5006);
    return (unsigned int)v12;
  }
  return (unsigned int)inited;
}
