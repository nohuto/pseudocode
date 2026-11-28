/*
 * XREFs of ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800D2CE0
 * Callers:
 *     HostExperienceManager_CreateInstance @ 0x1800D2C70 (HostExperienceManager_CreateInstance.c)
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800D2D90 (--$CopyTo@UIInspectable@@@-$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspect.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D344C (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x1800D365C (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D4680 (-Release@-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CHostExperienceManager *v4; // rbx
  CHostExperienceManager *v5; // rax
  int v6; // edi
  CHostExperienceManager *v8; // [rsp+50h] [rbp+8h] BYREF
  CHostExperienceManager *v9; // [rsp+60h] [rbp+18h]
  CHostExperienceManager *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = (CHostExperienceManager *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = CHostExperienceManager::CHostExperienceManager(v5);
    v8 = v4;
    v9 = 0LL;
    v6 = CHostExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CHostExperienceManager>::CopyTo<IInspectable>(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  return (unsigned int)v6;
}
