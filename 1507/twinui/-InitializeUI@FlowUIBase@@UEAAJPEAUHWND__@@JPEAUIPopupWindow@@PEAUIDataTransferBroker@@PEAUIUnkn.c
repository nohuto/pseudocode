/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805A18C0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805A6120 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1BehaviorEngineHelper@@QEAA@XZ @ 0x180109564 (--1BehaviorEngineHelper@@QEAA@XZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$QueueTask@V_lambda_a079e5e3530445888fc187adfabd63cb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_a079e5e3530445888fc187adfabd63cb_@@@Z @ 0x1804860A4 (--$QueueTask@V_lambda_a079e5e3530445888fc187adfabd63cb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$SetHandler@V_lambda_f6247c0defa43370920dab0b321deff2_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_f6247c0defa43370920dab0b321deff2_@@@Z @ 0x180486140 (--$SetHandler@V_lambda_f6247c0defa43370920dab0b321deff2_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_9288dc98f5d86878574f2a2d9c069049_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_9288dc98f5d86878574f2a2d9c069049_@@@Z @ 0x1804861A4 (--$StartMonitoringThreadOfWindow@V_lambda_9288dc98f5d86878574f2a2d9c069049_@@@CCrashDetector@@QE.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x180486DB0 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18048945C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r13
  HWND Ancestor; // rax
  HANDLE EventW; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  HRESULT Instance; // edi
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct IUnknown *v19; // rsi
  __int64 v20; // r15
  HRESULT v21; // eax
  int v22; // eax
  struct IDuiBehavior *v24; // [rsp+30h] [rbp-49h] BYREF
  FlowUIBase *v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+48h] [rbp-31h] BYREF
  __int128 v28; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v29; // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v31[16]; // [rsp+70h] [rbp-9h] BYREF

  v6 = (_QWORD *)((char *)this + 208);
  v29 = a6;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 26, (__int64)a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 384);
  *((_QWORD *)this + 29) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 30) = Ancestor;
  if ( !Ancestor )
    *((_QWORD *)this + 30) = *((_QWORD *)this + 29);
  *((_DWORD *)this + 62) = a3;
  v24 = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
  v24 = (struct IDuiBehavior *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v26 = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( (**(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4)(
         a4,
         &GUID_00000114_0000_0000_c000_000000000046,
         &v26) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v30) >= 0 )
  {
    *(_QWORD *)&v28 = v30;
    CCrashDetector::StartMonitoringThreadOfWindow<_lambda_9288dc98f5d86878574f2a2d9c069049_>(
      (char *)this + 400,
      hWnd,
      &v28);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 41);
  *((_QWORD *)this + 41) = EventW;
  *(_QWORD *)&v28 = hWnd;
  *((_QWORD *)&v28 + 1) = EventW;
  Windows::Internal::ComTaskPool::QueueTask<_lambda_a079e5e3530445888fc187adfabd63cb_>(v13, 3u, v14, &v28);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 39);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 39) + 48LL))(
                 *((_QWORD *)this + 39),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v16 = StrToID(L"eProgressLauncher");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v17);
      v24 = 0LL;
      *((_QWORD *)this + 47) = Descendent;
      *(_QWORD *)&v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( BehaviorEngineHelper::CreateBehavior((void **)&v28, L"PVL", L"AnimationTrap", 0LL, &v24) >= 0 )
        (*(void (__fastcall **)(FlowUIBase *, struct IDuiBehavior *))(*(_QWORD *)this + 176LL))(this, v24);
      v25 = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler<_lambda_f6247c0defa43370920dab0b321deff2_>((__int64)this + 336, &v25) >= 0 )
      {
        *((float *)this + 88) = (*(float (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 336), *((float *)this + 88));
      }
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v19 = v29;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v29->QueryInterface)(
             v29,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v27) >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, FlowUIBase **, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, &v25, v31);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v25 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, _BYTE *))(*(_QWORD *)this + 384LL))(this, 1LL, v31);
          }
          else
          {
            v20 = *v6;
            if ( *v6 )
            {
              CoTaskMemFree(*((LPVOID *)this + 32));
              v21 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v20 + 24LL))(
                      v20,
                      (char *)this + 320,
                      (char *)this + 256);
              v19 = v29;
              Instance = v21;
            }
            if ( Instance >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, v19);
              Instance = v22;
              if ( *((_DWORD *)this + 72) )
              {
                if ( v22 >= 0 )
                  FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      BehaviorEngineHelper::~BehaviorEngineHelper((BehaviorEngineHelper *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)Instance;
}
