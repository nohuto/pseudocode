/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B8570
 * Callers:
 *     JumpViewExperienceManager_CreateInstance @ 0x1800B8500 (JumpViewExperienceManager_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIFileUpdateRequestInternal@@@WRL@Microsoft@@U?$InterfaceList@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077A60 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U-$Interf.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCJumpViewExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800B8620 (--$CopyTo@UIInspectable@@@-$ComPtr@VCJumpViewExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIIns.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B87D0 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CJumpViewExperienceManager@@QEAA@XZ @ 0x1800B8B08 (--0CJumpViewExperienceManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CJumpViewExperienceManager *v4; // rbx
  CJumpViewExperienceManager *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  CJumpViewExperienceManager *v9; // [rsp+50h] [rbp+8h] BYREF
  CJumpViewExperienceManager *v10; // [rsp+60h] [rbp+18h]
  CJumpViewExperienceManager *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = (CJumpViewExperienceManager *)operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  v11 = v5;
  if ( v5 )
  {
    v4 = CJumpViewExperienceManager::CJumpViewExperienceManager(v5);
    v9 = v4;
    v10 = 0LL;
    v7 = CJumpViewExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::ComPtr<CJumpViewExperienceManager>::CopyTo<IInspectable>(&v9, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      (volatile signed __int64 *)v4,
      v6);
  }
  return (unsigned int)v7;
}
