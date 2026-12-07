/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CPlaybackManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CPlaybackManager *v4; // rdi
  int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(320LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( !v2 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
  v4 = CPlaybackManager::CPlaybackManager((CPlaybackManager *)v2);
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
  {
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
