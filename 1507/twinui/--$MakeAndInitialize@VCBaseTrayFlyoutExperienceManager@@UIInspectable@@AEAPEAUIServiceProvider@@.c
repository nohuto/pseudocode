/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180264D2C
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180264F98 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1802664B0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _QWORD *a1,
        struct IServiceProvider **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // ebx
  CBaseTrayFlyoutExperienceManager *v8; // rdi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  CBaseTrayFlyoutExperienceManager *v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(
           (CBaseTrayFlyoutExperienceManager *)v6,
           56,
           57);
    v11 = v8;
    v10 = 0LL;
    v7 = CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CBaseTrayFlyoutExperienceManager *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
