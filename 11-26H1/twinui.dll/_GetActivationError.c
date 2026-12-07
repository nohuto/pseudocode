/*
 * XREFs of _GetActivationError
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _CheckActivationErrorPopupRemediationActionAvailable
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@details@wil@@QEAA_NXZ
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?IsRunningWdagContainer@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  void *v15; // rax
  unsigned int v16; // r14d
  __int64 v17; // r15
  const WCHAR *v18; // r8
  int v19; // eax
  unsigned int i; // edi
  __int64 v21; // r14
  const WCHAR *v22; // r8
  int v23; // eax
  __int64 v24[2]; // [rsp+30h] [rbp-10h] BYREF
  int v25; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsNightsWatchDesktopError(a1) && IsNightsWatchUIEnabled() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::GetImpl'::`2'::impl) )
    {
      v9 = 0LL;
      v10 = (char *)&unk_1804D5A80;
      v11 = &unk_1804D5A80;
      while ( *v11 != a1 )
      {
        v9 = (unsigned int)(v9 + 1);
        v11 += 30;
        if ( (unsigned int)v9 >= 8 )
        {
          goto LABEL_12;
        }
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
        {
          goto LABEL_12;
        }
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
        v25 = 0;
        PolicyManager_GetPolicyInt((__int64)L"AppHVSI", (__int64)L"SaveFilesToHost", (__int64)&v25);
        v14 = &unk_1804DA940;
        if ( !v25 )
        {
          v14 = &unk_1804DA8C0;
        }
        *a4 = v14;
      }
      else
      {
        v25 = 0;
        if ( (int)WldpQueryPolicySettingEnabled2((__int64)L"WindowsLockdownWithoutStoreUI", (__int64)&v25) >= 0 && v25 )
        {
          v8 = 0;
          LOBYTE(v25) = 0;
          wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v24);
          if ( !v24[0]
            || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24[0] + 48LL))(v24[0], &v25) < 0
            || (v15 = &unk_1804DAA40, !(_BYTE)v25) )
          {
            v15 = &unk_1804DA9C0;
          }
          *a4 = v15;
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v24);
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
      v16 = 0;
      if ( (v8 & 0x80000000) != 0 )
      {
        while ( v16 < 0x5C )
        {
          v17 = 120LL * v16;
          if ( *(_DWORD *)((char *)&unk_1804D5E40 + v17) == a1 )
          {
            v18 = *(const WCHAR **)((char *)&unk_1804D5E40 + v17 + 8);
            if ( !v18 || a3 && CompareStringOrdinal(a3, -1, v18, -1, 1) == 2 )
            {
              v19 = *(_DWORD *)((char *)&unk_1804D5E40 + v17 + 4);
              if ( !v19 || a2 == v19 )
              {
                v8 = 0;
                *a4 = (char *)&unk_1804D5E40 + 120 * v16;
                return v8;
              }
            }
          }
          ++v16;
        }
        if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
        {
          for ( i = 0; i < 0x5C; ++i )
          {
            v21 = 120LL * i;
            if ( *(_DWORD *)((char *)&unk_1804D5E40 + v21) == -2143322111 )
            {
              v22 = *(const WCHAR **)((char *)&unk_1804D5E40 + v21 + 8);
              if ( !v22 || a3 && CompareStringOrdinal(a3, -1, v22, -1, 1) == 2 )
              {
                v23 = *(_DWORD *)((char *)&unk_1804D5E40 + v21 + 4);
                if ( !v23 || a2 == v23 )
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
