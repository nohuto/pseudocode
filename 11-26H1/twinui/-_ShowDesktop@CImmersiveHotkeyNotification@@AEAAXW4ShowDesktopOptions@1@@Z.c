/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180227954
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800CD430 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(__int64 a1, int a2)
{
  char v3; // r12
  bool v4; // si
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  IUnknown **v7; // rax
  unsigned int v8; // ebx
  void *v9; // rbx
  int (__fastcall *v10)(void *, __int64 *); // rdi
  unsigned int i; // r14d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v14; // rax
  IUnknown **v15; // rax
  bool v16; // bl
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  void *v18; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp+50h] BYREF
  void *v23; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0;
  v21 = 0;
  v4 = a2 == 0;
  if ( a2 == 1 )
  {
    ForegroundWindow = GetForegroundWindow();
    v21 = 0;
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &v21) && v21 != 1 )
      v4 = 1;
  }
  v20 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), &v20) >= 0 && v20 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 40LL))(*(_QWORD *)(a1 + 168), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 104LL))(
             *(_QWORD *)(a1 + 184),
             0LL,
             (4 * !v4) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v7 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v23);
    v8 = (unsigned int)IUnknown_QueryService(
                         *v7,
                         (const GUID *const)&SID_IImmersiveMonitorService,
                         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                         &ppvOut) >> 31;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    if ( (unsigned __int8)v8 != 1 )
    {
      v17 = 0LL;
      v9 = ppvOut;
      v10 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 112LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      if ( v10(v9, &v17) >= 0 )
      {
        v21 = 0;
        if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v21) >= 0 )
        {
          for ( i = 0; i < v21; ++i )
          {
            punk[0] = 0LL;
            v12 = v17;
            v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL);
            v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)punk);
            if ( v13(v12, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v14) >= 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              if ( IUnknown_QueryService(
                     punk[0],
                     &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                     &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                     &v23) >= 0 )
                (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 96LL))(v23);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punk);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    v18 = 0LL;
    v16 = 0;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v15 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1, &v23);
      v3 = 1;
      if ( IUnknown_QueryService(*v15, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &v18) >= 0 )
        v16 = 1;
    }
    if ( (v3 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    if ( v16 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 24LL))(v18, 2LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
