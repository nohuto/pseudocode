/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180036E4C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B93F0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001E1D4 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180035C54 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(_QWORD *a1)
{
  CImmersiveWindowMessageService *v2; // rax
  int inited; // edi
  CImmersiveWindowMessageService *v4; // rbx
  CImmersiveWindowMessageService *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveWindowMessageService *v7; // [rsp+48h] [rbp+10h]
  CImmersiveWindowMessageService *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CImmersiveWindowMessageService *)operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = CImmersiveWindowMessageService::CImmersiveWindowMessageService(v2);
    v7 = v4;
    v6 = 0LL;
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CImmersiveWindowMessageService *)((char *)v4 + 40),
               &IID_IImmersiveWindowMessageService);
    if ( inited < 0
      || (inited = CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)v4 + 160)),
          inited < 0) )
    {
      if ( v4 )
        (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v4 + 16LL))(v4);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else
    {
      inited = (**(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, _QWORD *))v4)(
                 v4,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 a1);
      (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
