/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x180209E88
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18020DEC4 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z @ 0x1800A9638 (-Attach@-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@UIInitializeHostedWindowFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180143E9C (--$CopyTo@UIInspectable@@@-$ComPtr@UIInitializeHostedWindowFactory@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18020A344 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  int v7; // ebx
  CBaseTrayFlyoutExperienceManager *v8; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x1F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v8 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(
           (CBaseTrayFlyoutExperienceManager *)v6,
           56,
           57);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(&v10, (__int64)v8);
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *a2, *a3);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory>::CopyTo<IInspectable>(&v10, (__int64)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return (unsigned int)v7;
}
