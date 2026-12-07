/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 * Callees:
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>(
        void *a1)
{
  void *v1; // rax
  unsigned int v2; // edi
  DevicesCharmProjectionManager *v3; // rbx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v1 = operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v1;
  if ( v1 )
  {
    v3 = DevicesCharmProjectionManager::DevicesCharmProjectionManager((DevicesCharmProjectionManager *)v1);
    v5 = 0LL;
    v2 = (**(__int64 (__fastcall ***)(DevicesCharmProjectionManager *, GUID *, struct IDevicesCharmProjectionManager **))v3)(
           v3,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
    (*(void (__fastcall **)(DevicesCharmProjectionManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v5);
  return v2;
}
