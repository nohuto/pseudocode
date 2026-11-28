/*
 * XREFs of _GetActivationError @ 0x180139C94
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137D30 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180139920 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800F8DAC (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180137734 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x1801377DC (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18013782C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x180137864 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180137A80 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@details@wil@@QEAA_NXZ @ 0x18013A664 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@det.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  char *v10; // rdx
  _DWORD *v11; // rcx
  _DWORD *v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // r8d
  void *v17; // rax
  unsigned int v18; // r14d
  __int64 v19; // r15
  const WCHAR *v20; // r8
  int v21; // eax
  unsigned int i; // edi
  __int64 v23; // r14
  const WCHAR *v24; // r8
  int v25; // eax
  __int64 v26[2]; // [rsp+30h] [rbp-10h] BYREF
  int v27; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsNightsWatchDesktopError(a1) && IsNightsWatchUIEnabled() )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::GetImpl'::`2'::impl) )
    {
      v9 = 0LL;
      v10 = (char *)&unk_1804D5A80;
      v11 = &unk_1804D5A80;
      while ( *v11 != a1 )
      {
        v9 = (unsigned int)(v9 + 1);
        v11 += 30;
        if ( (unsigned int)v9 >= 8 )
          goto LABEL_12;
      }
    }
    else
    {
      v9 = 0LL;
      v10 = (char *)&unk_1804D56C0;
      v13 = &unk_1804D56C0;
      while ( *v13 != a1 )
      {
        v9 = (unsigned int)(v9 + 1);
        v13 += 30;
        if ( (unsigned int)v9 >= 8 )
          goto LABEL_12;
      }
    }
    *a4 = &v10[120 * v9];
    return 0LL;
  }
  else
  {
LABEL_12:
    if ( IsCodeIntegrityError(a1) )
    {
      if ( IsRunningWdagContainer() )
      {
        v8 = 0;
        v27 = 0;
        PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v27);
        v14 = &unk_1804DA940;
        if ( !v27 )
          v14 = &unk_1804DA8C0;
        *a4 = v14;
      }
      else
      {
        v27 = 0;
        if ( (int)WldpQueryPolicySettingEnabled2(L"WindowsLockdownWithoutStoreUI", &v27) >= 0 && v27 )
        {
          v8 = 0;
          LOBYTE(v27) = 0;
          wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v26, v15, v16);
          if ( !v26[0]
            || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v26[0] + 48LL))(v26[0], &v27) < 0
            || (v17 = &unk_1804DAA40, !(_BYTE)v27) )
          {
            v17 = &unk_1804DA9C0;
          }
          *a4 = v17;
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v26);
        }
      }
    }
    if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
    {
      v8 = 0;
      *a4 = &unk_1804D5640;
    }
    else
    {
      v18 = 0;
      if ( (v8 & 0x80000000) != 0 )
      {
        while ( v18 < 0x5C )
        {
          v19 = 120LL * v18;
          if ( *(_DWORD *)((char *)&unk_1804D5E40 + v19) == a1 )
          {
            v20 = *(const WCHAR **)((char *)&unk_1804D5E40 + v19 + 8);
            if ( !v20 || a3 && CompareStringOrdinal(a3, -1, v20, -1, 1) == 2 )
            {
              v21 = *(_DWORD *)((char *)&unk_1804D5E40 + v19 + 4);
              if ( !v21 || a2 == v21 )
              {
                v8 = 0;
                *a4 = (char *)&unk_1804D5E40 + 120 * v18;
                return v8;
              }
            }
          }
          ++v18;
        }
        if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
        {
          for ( i = 0; i < 0x5C; ++i )
          {
            v23 = 120LL * i;
            if ( *(_DWORD *)((char *)&unk_1804D5E40 + v23) == -2143322111 )
            {
              v24 = *(const WCHAR **)((char *)&unk_1804D5E40 + v23 + 8);
              if ( !v24 || a3 && CompareStringOrdinal(a3, -1, v24, -1, 1) == 2 )
              {
                v25 = *(_DWORD *)((char *)&unk_1804D5E40 + v23 + 4);
                if ( !v25 || a2 == v25 )
                {
                  v8 = 0;
                  *a4 = (char *)&unk_1804D5E40 + 120 * i;
                  return v8;
                }
              }
            }
          }
        }
      }
    }
    return v8;
  }
}
