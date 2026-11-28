/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B1DF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B1D40 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     DllAddRef @ 0x1800F9DE8 (DllAddRef.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1803499B4 (--0-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSplashScreenCF,IUnknown,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v2);
  *v3 = &CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
  v3[1] = &CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,1,IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_DWORD *)v3 + 8) = 0;
  DllAddRef();
  v6 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
  (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return v5;
}
