/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180264E38
 * Callers:
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x1802668DC (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180264F98 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x1802665EC (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBGW4LIGHT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // edi
  __int64 v13[4]; // [rsp+30h] [rbp-38h] BYREF
  void *v14; // [rsp+70h] [rbp+8h] BYREF

  v13[1] = -2LL;
  *a1 = 0LL;
  v13[0] = 0LL;
  v14 = 0LL;
  v9 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v14 = v9;
  v13[2] = (__int64)v9;
  if ( v9 )
  {
    v13[3] = (__int64)v9;
    CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager((CBaseTrayFlyoutExperienceManager *)v9, 86, 87);
    *v10 = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
    v10[1] = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `ILightDismissNotification'};
    v10[2] = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
    v10[5] = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
    v13[0] = (__int64)v10;
    v14 = 0LL;
    v11 = CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(v10, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v10)(
              v10,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return (unsigned int)v11;
}
