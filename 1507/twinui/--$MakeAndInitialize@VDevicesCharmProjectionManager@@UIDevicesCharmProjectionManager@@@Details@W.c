/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180475AD4
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180476DB0 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x180476080 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager>(
        void *a1)
{
  DevicesCharmProjectionManager *v1; // rbx
  void *v2; // rax
  DevicesCharmProjectionManager *v3; // rax
  unsigned int v4; // esi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0LL;
  v1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = DevicesCharmProjectionManager::DevicesCharmProjectionManager((DevicesCharmProjectionManager *)v2);
    v6 = 0LL;
    v1 = v3;
    v4 = (**(__int64 (__fastcall ***)(DevicesCharmProjectionManager *, GUID *, struct IDevicesCharmProjectionManager **))v3)(
           v3,
           &GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
           &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v6);
  if ( v1 )
    (*(void (__fastcall **)(DevicesCharmProjectionManager *))(*(_QWORD *)v1 + 16LL))(v1);
  return v4;
}
