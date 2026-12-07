/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveWindowMessageService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowMessageService,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int inited; // edi
  CImmersiveWindowMessageService *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveWindowMessageService *v7; // [rsp+48h] [rbp+10h]
  void *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = (CImmersiveWindowMessageService *)v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = CImmersiveWindowMessageService::CImmersiveWindowMessageService((CImmersiveWindowMessageService *)v2);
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
      {
        (*(void (__fastcall **)(CImmersiveWindowMessageService *))(*(_QWORD *)v4 + 16LL))(v4);
      }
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
