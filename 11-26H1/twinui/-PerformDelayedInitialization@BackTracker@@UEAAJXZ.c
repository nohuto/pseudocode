/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800D3CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ @ 0x1800B134C (-EnterDesktopMode@BackTracker@@AEAAJXZ.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800D3B6C (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180316768 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  BackTracker *v3; // rbx
  HRESULT Service; // eax
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r14
  __int64 (__fastcall *v8)(__int64, char *, char *); // rsi
  __int64 v9; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rsi
  __int64 (__fastcall *v12)(_QWORD, GUID *, struct IShellTargetingContractManager **); // rdi
  int Instance; // eax
  __int64 v14; // rdx
  const struct _GUID *v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 608);
  v3 = (BackTracker *)((char *)this - 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 608));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 68);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)this + 68);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 152LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service);
LABEL_22:
    if ( v1 )
      LeaveCriticalSection(v1);
    BackTracker::Destroy(v3);
    return v5;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 69);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)this + 69);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 154LL;
    goto LABEL_21;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 69) + 24LL))(
              *((_QWORD *)this + 69),
              ((unsigned __int64)this + 96) & -(__int64)(v3 != 0LL),
              (char *)this + 504);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 155LL;
    goto LABEL_21;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 72);
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                (void **)this + 72);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 159LL;
      goto LABEL_21;
    }
    Service = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 72) + 24LL))(
                *((_QWORD *)this + 72),
                ((unsigned __int64)this + 104) & -(__int64)(v3 != 0LL),
                (char *)this + 516);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 160LL;
      goto LABEL_21;
    }
  }
  v7 = *((_QWORD *)this + 69);
  v8 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v7 + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 75);
  Service = v8(v7, (char *)this + 528, (char *)this + 600);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 164LL;
    goto LABEL_21;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    Service = BackTracker::EnterDesktopMode(v3);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 170LL;
      goto LABEL_21;
    }
  }
  else
  {
    v9 = *((_QWORD *)this + 71);
    v17 = 0;
    Service = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v17);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 175LL;
      goto LABEL_21;
    }
    Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v17);
    v5 = Service;
    if ( Service < 0 )
    {
      v6 = 176LL;
      goto LABEL_21;
    }
  }
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*((_QWORD *)this + 69);
  v18 = 0LL;
  v12 = **v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  Instance = v12(v11, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, &v18);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v14 = 181LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 73);
  Instance = LauncherContract_CreateInstance(
               v18,
               *((struct IImmersiveMonitorManager **)this + 67),
               v15,
               (void **)this + 73);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v14 = 182LL;
    goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  if ( v1 )
    LeaveCriticalSection(v1);
  return 0LL;
}
