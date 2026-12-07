/*
 * XREFs of ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58645534@@@details@wil@@QEAA_NXZ
 *     ?_AnalyzeProxyShellNotification@CApplicationManager@@AEAAXPEAUHSHELL_DATA@1@@Z
 *     ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsModernAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldTreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall CApplicationManager::_AnalyzeShellNotification(
        CApplicationManager **this,
        ShellManagedWindowHelper **a2)
{
  char v4; // di
  __int64 v5; // rcx
  int *v6; // rsi
  HWND v7; // rdx
  HWND v8; // rdx
  HWND v9; // rdx
  HWND v10; // rdx
  unsigned __int16 **v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  CApplicationManager *v15; // rcx
  ShellManagedWindowHelper *v16; // rax
  char *v17; // rax
  char *v18; // rax
  char *v19; // rax
  CApplicationManagerUtility *v20; // rcx
  bool IsForcedAppWindow; // al
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  char *v27; // rax
  int v28; // edx
  HWND v29; // rdx
  unsigned __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  ShellManagedWindowHelper *v31; // [rsp+38h] [rbp-18h] BYREF
  int v32; // [rsp+40h] [rbp-10h]
  int v33; // [rsp+88h] [rbp+38h] BYREF
  __int64 v34; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v35; // [rsp+98h] [rbp+48h] BYREF

  if ( *a2 == (ShellManagedWindowHelper *)18 || *a2 == (ShellManagedWindowHelper *)22 )
  {
    return 1;
  }
  v4 = 0;
  CApplicationManager::_AnalyzeProxyShellNotification(
    (CApplicationManager *)this,
    (struct CApplicationManager::HSHELL_DATA *)a2);
  v5 = (__int64)a2[1];
  if ( !v5 )
  {
    return v4;
  }
  v6 = (int *)(a2 + 3);
  if ( !(unsigned int)GetWindowBand(v5, (__int64)(a2 + 3)) )
  {
    return v4;
  }
  if ( !CApplicationManagerUtility::IsModernAppWindow(a2[1], v7)
    || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a2[1], v8) )
  {
    if ( CApplicationManagerUtility::IsClassicApplication(a2[1], *v6)
      || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a2[1], v10) )
    {
      *((_DWORD *)a2 + 4) = 1;
      goto LABEL_20;
    }
    v12 = *v6;
    if ( *v6 == 13 )
    {
      *((_DWORD *)a2 + 4) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
        (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
        1u,
        (__int64)v11);
      CIAMGlobals::AcquireShared(v13, &v35);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v31 = a2[1];
      v32 = 2;
      if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                  (__int64)this,
                  (__int64 *)&v31,
                  &v34,
                  &v30) >= 0 )
      {
        *((_DWORD *)a2 + 4) = 2;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    }
    else
    {
      if ( v12 > 0x11 || (v14 = 131344, !_bittest(&v14, v12)) )
      {
        *((_DWORD *)a2 + 4) = 4;
        goto LABEL_20;
      }
      CIAMGlobals::AcquireShared(131344LL, &v35);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v31 = a2[1];
      v32 = 2;
      *((_DWORD *)a2 + 4) = (((int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                                     (__int64)this,
                                     (__int64 *)&v31,
                                     &v34,
                                     &v30) >> 31) & 2)
                          + 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v35);
  }
  else
  {
    *((_DWORD *)a2 + 4) = ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(a2[1], v9) + 2;
  }
LABEL_20:
  *((_BYTE *)a2 + 28) = 0;
  v33 = 0;
  v15 = this[97];
  if ( v15
    && (*(int (__fastcall **)(CApplicationManager *, _QWORD, _QWORD, int *))(*(_QWORD *)v15 + 48LL))(
         v15,
         *((unsigned int *)a2 + 2),
         0LL,
         &v33) >= 0
    && v33 == 1 )
  {
    *((_BYTE *)a2 + 28) = 1;
  }
  if ( *((_DWORD *)a2 + 4) == 2 || *((_DWORD *)a2 + 4) == 3 )
  {
    if ( !*((_BYTE *)a2 + 20) )
    {
      if ( *a2 == (ShellManagedWindowHelper *)32 && CApplicationManagerUtility::IsOwnedWindow(a2[1], v10) )
      {
        a2[1] = (ShellManagedWindowHelper *)CApplicationManagerUtility::GetVisibleRootOwner((HWND)a2[1], 0);
      }
      goto LABEL_63;
    }
    if ( *a2 == (ShellManagedWindowHelper *)21 )
    {
      v28 = 1;
    }
    else
    {
      if ( *a2 == (ShellManagedWindowHelper *)24 )
      {
        a2[1] = 0LL;
LABEL_63:
        if ( a2[1] )
        {
          *((_BYTE *)a2 + 21) = 1;
          return (int)CApplicationManager::_ComputeApplicationId(v15, a2, v11) >= 0;
        }
        return v4;
      }
      v28 = 0;
    }
    a2[1] = (ShellManagedWindowHelper *)CApplicationManagerUtility::GetVisibleRootOwner((HWND)a2[1], v28);
    *((_BYTE *)a2 + 20) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58645534>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58645534>::GetImpl'::`2'::impl)
      && *((_DWORD *)a2 + 4) == 3
      && !ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(a2[1], v29) )
    {
      *((_DWORD *)a2 + 4) = 2;
    }
    goto LABEL_63;
  }
  v16 = *a2;
  if ( *a2 != (ShellManagedWindowHelper *)34 )
  {
    if ( *((_DWORD *)a2 + 4) != 1 )
    {
      if ( v16 == (ShellManagedWindowHelper *)20 )
      {
        if ( a2[1] != this[96] )
        {
          return v4;
        }
      }
      else
      {
        v23 = (char *)v16 - 19;
        if ( v23 )
        {
          v24 = v23 - 4;
          if ( v24 )
          {
            v25 = v24 - 2;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  if ( v27 != (char *)65506 )
                  {
                    return v4;
                  }
                  *a2 = (ShellManagedWindowHelper *)19;
                }
              }
            }
          }
        }
      }
      return 1;
    }
    v17 = (char *)v16 - 17;
    if ( v17 )
    {
      v18 = v17 - 3;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
LABEL_37:
          *((_BYTE *)a2 + 21) = v4;
          return 1;
        }
        if ( v19 != (char *)1 )
        {
          v20 = a2[1];
          if ( *((_BYTE *)a2 + 20) )
          {
            IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(v20, v10);
          }
          else
          {
            IsForcedAppWindow = CApplicationManagerUtility::IsTrayWindowStyleCheck((HWND)v20, v10);
          }
          v4 = IsForcedAppWindow;
          goto LABEL_37;
        }
      }
    }
    v4 = 1;
    goto LABEL_37;
  }
  return v4;
}
