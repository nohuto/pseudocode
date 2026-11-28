/*
 * XREFs of ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180253E24
 * Callers:
 *     TrayClockFlyoutExperienceManager_CreateInstance @ 0x180254160 (TrayClockFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180253D8C (--$CopyTo@UIInspectable@@@-$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAP.c)
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ @ 0x180253EC4 (--0CTrayClockFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1802540FC (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180576CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayClockFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CTrayClockFlyoutExperienceManager *v4; // rbx
  void *v5; // rax
  int v6; // edi
  CTrayClockFlyoutExperienceManager *v7; // rax
  struct IServiceProvider *v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  CTrayClockFlyoutExperienceManager *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = CTrayClockFlyoutExperienceManager::CTrayClockFlyoutExperienceManager((CTrayClockFlyoutExperienceManager *)v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = v7;
    v11 = v7;
    v6 = CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(v7, v8);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CTrayClockFlyoutExperienceManager>::CopyTo<IInspectable>((__int64 *)&v11, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  return (unsigned int)v6;
}
