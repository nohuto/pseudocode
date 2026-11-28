/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620
 * Callers:
 *     ?CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010520 (-CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B3E08 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B41C4 (-InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Exper.c)
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B42C0 (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B87D0 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x1800C0CA0 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1800D3960 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     JumpViewExperienceManager_CreateInstance @ 0x1800B8500 (JumpViewExperienceManager_CreateInstance.c)
 *     StartExperienceManager_CreateInstance @ 0x1800B9D20 (StartExperienceManager_CreateInstance.c)
 *     HostExperienceManager_CreateInstance @ 0x1800D2C70 (HostExperienceManager_CreateInstance.c)
 *     TestExperienceManager_CreateInstance @ 0x1800D2E10 (TestExperienceManager_CreateInstance.c)
 *     ActionCenterExperienceManager_CreateInstance @ 0x1800D2F40 (ActionCenterExperienceManager_CreateInstance.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x1800E245C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800F17FC (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  const WCHAR *v8; // rcx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::Details::WeakReferenceImpl **v12; // r14
  int *v13; // rax
  unsigned int v14; // esi
  RTL_SRWLOCK *v15; // rcx
  PSRWLOCK v16; // rbx
  PSRWLOCK v17; // rdi
  struct IInspectable *v18; // rax
  PSRWLOCK v19; // rdi
  __int64 (__fastcall *v20)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 v21; // rdi
  PSRWLOCK v22; // rdi
  __int64 (__fastcall *v23)(_QWORD, PSRWLOCK *); // rdi
  PSRWLOCK v24; // rsi
  struct IInspectable **v25; // rax
  __int64 v26; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl *v27; // rbx
  int v28; // eax
  __int64 v29; // rdi
  int started; // eax
  RTL_SRWLOCK *v32; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-60h] BYREF
  PSRWLOCK v34; // [rsp+28h] [rbp-58h] BYREF
  INT32 result[2]; // [rsp+30h] [rbp-50h] BYREF
  PSRWLOCK v36; // [rsp+38h] [rbp-48h] BYREF
  int v37[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v38; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v38 = -2LL;
  *a3 = 0LL;
  wil::AcquireSRWLockShared(&SRWLock, this + 4);
  if ( LOBYTE(this[3].Ptr) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
      SRWLock = 0LL;
    }
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v8 = (const WCHAR *)(&off_1805DFFB0)[v7];
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( v9 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x180199020LL);
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_75;
      result[0] = 0;
      v11 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v11 < 0 )
      {
        RaiseException(v11, 1u, 0, 0LL);
LABEL_75:
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x18019900ALL);
      }
      string = 0LL;
      if ( !result[0] )
        break;
      ++v6;
      v7 += 2LL;
      if ( v7 >= 30 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xCA,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
    }
    v12 = (Microsoft::WRL::Details::WeakReferenceImpl **)&this[v6 + 5];
    v34 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 4);
    v13 = (int *)ExperienceManagerUtils::AsStrong<IInspectable>((struct IInspectable **)&v36, v12);
    v14 = 0;
    v15 = 0LL;
    if ( v37 != v13 )
    {
      v15 = *(RTL_SRWLOCK **)v13;
      *(_QWORD *)v13 = 0LL;
    }
    v16 = v34;
    v34 = v15;
    if ( v16 )
      (*((void (__fastcall **)(PSRWLOCK))v16->Ptr + 2))(v16);
    v17 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*((void (__fastcall **)(PSRWLOCK))v17->Ptr + 2))(v17);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      SRWLock = 0LL;
    }
    if ( v34 )
      goto LABEL_22;
    *(_QWORD *)result = 0LL;
    SRWLock = 0LL;
    v20 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct _GUID *, void **))*((_QWORD *)this[-11].Ptr + 4);
    if ( v20 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(this - 11, &GUID_00000000_0000_0000_c000_000000000046, (void **)&SRWLock);
    else
      v20(this - 11, &GUID_00000000_0000_0000_c000_000000000046, (void **)&SRWLock);
    v21 = *(_QWORD *)result;
    if ( *(_QWORD *)result )
    {
      *(_QWORD *)result = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v14 = (*(__int64 (__fastcall **)(PSRWLOCK, GUID *, INT32 *))SRWLock->Ptr)(
            SRWLock,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            result);
    v22 = SRWLock;
    if ( SRWLock )
    {
      SRWLock = 0LL;
      (*((void (__fastcall **)(PSRWLOCK))v22->Ptr + 2))(v22);
    }
    if ( (v14 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)v14);
    }
    else
    {
      v23 = (__int64 (__fastcall *)(_QWORD, PSRWLOCK *))*(&funcs_18006AA34 + 2 * v6);
      v24 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*((void (__fastcall **)(PSRWLOCK))v24->Ptr + 2))(v24);
      }
      if ( (char *)v23 == (char *)ActionCenterExperienceManager_CreateInstance )
      {
        started = ActionCenterExperienceManager_CreateInstance(*(_QWORD *)result, &v34);
      }
      else if ( (char *)v23 == (char *)HostExperienceManager_CreateInstance )
      {
        started = HostExperienceManager_CreateInstance(*(_QWORD *)result, &v34);
      }
      else if ( (char *)v23 == (char *)TestExperienceManager_CreateInstance )
      {
        started = TestExperienceManager_CreateInstance(*(_QWORD *)result, &v34);
      }
      else if ( (char *)v23 == (char *)StartExperienceManager_CreateInstance )
      {
        started = StartExperienceManager_CreateInstance(*(_QWORD *)result, &v34);
      }
      else if ( (char *)v23 == (char *)JumpViewExperienceManager_CreateInstance )
      {
        started = JumpViewExperienceManager_CreateInstance(*(_QWORD *)result, &v34);
      }
      else
      {
        started = v23(*(_QWORD *)result, &v34);
      }
      v14 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE0,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)started);
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v36, this + 4);
        if ( LOBYTE(this[3].Ptr) )
        {
          v25 = ExperienceManagerUtils::AsStrong<IInspectable>((struct IInspectable **)v37, v12);
          v14 = 0;
          SRWLock = 0LL;
          if ( &SRWLock != (PSRWLOCK *)v25 )
          {
            SRWLock = (PSRWLOCK)*v25;
            *v25 = 0LL;
          }
          v26 = *(_QWORD *)v37;
          if ( *(_QWORD *)v37 )
          {
            *(_QWORD *)v37 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          if ( SRWLock )
          {
            v32 = v34;
            v34 = SRWLock;
            SRWLock = v32;
            goto LABEL_54;
          }
          v27 = *v12;
          *v12 = 0LL;
          if ( v27 )
            (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v27 + 16LL))(v27);
          v28 = Microsoft::WRL::AsWeak<IInspectable>(v34, v12);
          v14 = v28;
          if ( v28 >= 0 )
          {
            v14 = 0;
LABEL_54:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
            if ( v36 )
            {
              ReleaseSRWLockExclusive(v36);
              v36 = 0LL;
            }
            v29 = *(_QWORD *)result;
            if ( *(_QWORD *)result )
            {
              *(_QWORD *)result = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
LABEL_22:
            v18 = (struct IInspectable *)v34;
            v34 = 0LL;
            *a3 = v18;
LABEL_23:
            if ( v34 )
            {
              SRWLock = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
              (*(void (__fastcall **)(PSRWLOCK, GUID *, PSRWLOCK *))v34->Ptr)(
                v34,
                &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
                &SRWLock);
              if ( SRWLock )
                (*((void (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 6))(SRWLock);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
            }
            v19 = v34;
            if ( v34 )
            {
              v34 = 0LL;
              (*((void (__fastcall **)(PSRWLOCK))v19->Ptr + 2))(v19);
            }
            return v14;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xF2,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)(unsigned int)v28);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&SRWLock);
        }
        else
        {
          v14 = -2147019873;
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xE7,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            (const char *)0x8007139FLL);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v36);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
    goto LABEL_23;
  }
  v14 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xBB,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)0x8007139FLL);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&SRWLock);
  return v14;
}
