/*
 * XREFs of ??$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B9D90
 * Callers:
 *     StartExperienceManager_CreateInstance @ 0x1800B9D20 (StartExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B34DC (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x1800B3708 (--0CStartExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9A40 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCStartExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800B9E40 (--$CopyTo@UIInspectable@@@-$ComPtr@VCStartExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspec.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CStartExperienceManager *v4; // rbx
  CStartExperienceManager *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  CStartExperienceManager *v9; // [rsp+50h] [rbp+8h] BYREF
  CStartExperienceManager *v10; // [rsp+60h] [rbp+18h]
  CStartExperienceManager *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = (CStartExperienceManager *)operator new(0x350uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  v11 = v5;
  if ( v5 )
  {
    v4 = CStartExperienceManager::CStartExperienceManager(v5);
    v9 = v4;
    v10 = 0LL;
    v7 = CStartExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::ComPtr<CStartExperienceManager>::CopyTo<IInspectable>(&v9, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      (volatile signed __int64 *)v4,
      v6);
  }
  return (unsigned int)v7;
}
