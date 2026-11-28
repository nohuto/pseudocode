/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180035894
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C35D0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??0CImmersiveSessionIdleDetector@@QEAA@XZ @ 0x180035964 (--0CImmersiveSessionIdleDetector@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSessionIdleDetector,IUnknown,>(_QWORD *a1)
{
  CImmersiveSessionIdleDetector *v2; // rax
  CImmersiveSessionIdleDetector *v3; // rdi
  int v4; // ebx
  CImmersiveSessionIdleDetector *v6; // [rsp+30h] [rbp+8h] BYREF
  CImmersiveSessionIdleDetector *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CImmersiveSessionIdleDetector *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return (unsigned int)v4;
  }
  v3 = CImmersiveSessionIdleDetector::CImmersiveSessionIdleDetector(v2);
  v7 = v3;
  v6 = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveSessionIdleDetector *)((char *)v3 + 24),
         &IID_IImmersiveSessionIdleDetector);
  if ( v4 < 0 )
  {
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveSessionIdleDetector *))(*(_QWORD *)v3 + 16LL))(v3);
    goto LABEL_8;
  }
  v4 = (**(__int64 (__fastcall ***)(CImmersiveSessionIdleDetector *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CImmersiveSessionIdleDetector *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
