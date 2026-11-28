/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803067D0
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B53A0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B9160 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1802FA048 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x180305314 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x1803053A0 (DirectUI--SimpleTimer--SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180305414 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180308FB8 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r12
  HWND Ancestor; // rax
  int (__fastcall *v12)(struct IPopupWindow *, GUID *, __int64 *); // rbx
  HANDLE EventW; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT Instance; // edi
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v20; // rax
  double v21; // xmm0_8
  IUnknown_vtbl *v22; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v24; // r14
  __int64 (__fastcall *v25)(__int64, char *, char *); // rdi
  int v26; // eax
  struct IPopupWindow *v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  int v32; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h] BYREF
  __int128 v34; // [rsp+68h] [rbp-18h] BYREF

  v6 = (_QWORD *)((char *)this + 216);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 27,
    (__int64)a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 392);
  *((_QWORD *)this + 30) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 31) = Ancestor;
  if ( !Ancestor )
    *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  *((_DWORD *)this + 64) = a3;
  v28 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
  v28 = (struct IPopupWindow *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  v33 = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v30 = 0LL;
  v12 = **(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  if ( v12(a4, &GUID_00000114_0000_0000_c000_000000000046, &v30) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v33) >= 0 )
  {
    *(_QWORD *)&v31 = v33;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      (char *)this + 408,
      hWnd,
      &v31);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 42);
  *((_QWORD *)this + 42) = EventW;
  *(_QWORD *)&v31 = hWnd;
  *((_QWORD *)&v31 + 1) = EventW;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(v14, 3u, v15, &v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 40);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 40) + 48LL))(
                 *((_QWORD *)this + 40),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v17 = StrToID(L"eProgressLauncher");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v17);
      v18 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v18);
      v28 = 0LL;
      *((_QWORD *)this + 48) = Descendent;
      *(_QWORD *)&v31 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      if ( BehaviorEngineHelper::EnsureObject((void **)&v31) >= 0
        && (*(int (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *, _QWORD, struct IPopupWindow **))(*(_QWORD *)v31 + 40LL))(
             v31,
             L"PVL",
             L"AnimationTrap",
             0LL,
             &v28) >= 0 )
      {
        (*(void (__fastcall **)(FlowUIBase *, struct IPopupWindow *))(*(_QWORD *)this + 176LL))(this, v28);
      }
      v20 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
              (_lambda_aec159daf75c9a566e43618f77172940_ *)&v32,
              this);
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___((__int64)this + 344, v20) >= 0 )
      {
        v21 = (*(double (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        *((_DWORD *)this + 90) = LODWORD(v21);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 344), *(float *)&v21);
      }
      v22 = a6->__vftable;
      v29 = 0LL;
      QueryInterface = v22->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a6,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v29) >= 0 )
      {
        v32 = 0;
        v34 = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, int *, __int128 *))(*(_QWORD *)v29 + 32LL))(v29, &v32, &v34);
        if ( Instance >= 0 )
        {
          if ( v32 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, __int128 *))(*(_QWORD *)this + 384LL))(this, 1LL, &v34);
          }
          else
          {
            v24 = *v6;
            if ( !*v6
              || (v25 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v24 + 24LL),
                  CoTaskMemFree(*((LPVOID *)this + 33)),
                  Instance = v25(v24, (char *)this + 328, (char *)this + 264),
                  Instance >= 0) )
            {
              v26 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, a6);
              Instance = v26;
              if ( *((_DWORD *)this + 74) && v26 >= 0 )
                FlowUIBase::_InitializeRunningShares(this);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  return (unsigned int)Instance;
}
