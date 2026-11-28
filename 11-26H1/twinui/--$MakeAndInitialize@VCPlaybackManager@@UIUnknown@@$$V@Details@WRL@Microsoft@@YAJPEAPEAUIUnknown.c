/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800368A8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C34B0 (-CreateInstance@-$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x1802C4798 (--0CPlaybackManager@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(_QWORD *a1)
{
  CPlaybackManager *v2; // rax
  CPlaybackManager *v4; // rdi
  int v5; // ebx
  CPlaybackManager *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CPlaybackManager *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
  v4 = CPlaybackManager::CPlaybackManager(v2);
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (CPlaybackManager *)((char *)v4 + 40),
         &CLSID_ImmersivePlaybackManager);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(CPlaybackManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
LABEL_7:
    (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v4 + 16LL))(v4);
    return (unsigned int)v5;
  }
  if ( v4 )
    goto LABEL_7;
  return (unsigned int)v5;
}
