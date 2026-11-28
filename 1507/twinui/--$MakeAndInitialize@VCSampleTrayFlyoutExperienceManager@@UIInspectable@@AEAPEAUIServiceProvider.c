/*
 * XREFs of ??$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180254748
 * Callers:
 *     SampleTrayFlyoutExperienceManager_CreateInstance @ 0x180254AA0 (SampleTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSampleTrayFlyoutExperienceManager@@QEAA@XZ @ 0x180254860 (--0CSampleTrayFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UITrayFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802548E4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UITrayFly.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180576CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSampleTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        CSampleTrayFlyoutExperienceManager **a1,
        __int64 *a2)
{
  CSampleTrayFlyoutExperienceManager *v4; // rbx
  void *v5; // rax
  int Instance; // ebp
  CSampleTrayFlyoutExperienceManager *v7; // rax
  __int64 v8; // rsi
  const GUID *v9; // rcx
  __int64 v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  if ( v5 )
  {
    v7 = CSampleTrayFlyoutExperienceManager::CSampleTrayFlyoutExperienceManager((CSampleTrayFlyoutExperienceManager *)v5);
    v12 = 0LL;
    v4 = v7;
    v8 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7 + 4);
    Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
                 v8,
                 L"Windows.Internal.ShellExperience.SampleTrayFlyout",
                 (char *)v4 + 32);
    if ( Instance >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, v9) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(CSampleTrayFlyoutExperienceManager *))(*(_QWORD *)v4 + 8LL))(v4);
        Instance = 0;
      }
      else
      {
        Instance = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                     v4,
                     v10,
                     a1);
        if ( Instance >= 0 )
          (*(void (__fastcall **)(CSampleTrayFlyoutExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    Instance = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  return (unsigned int)Instance;
}
