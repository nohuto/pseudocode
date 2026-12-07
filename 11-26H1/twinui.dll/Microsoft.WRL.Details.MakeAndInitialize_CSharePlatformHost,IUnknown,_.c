/*
 * XREFs of ??$MakeAndInitialize@VCSharePlatformHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSharePlatformHost@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSharePlatformHost@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharePlatformHost,IUnknown,>(_QWORD *a1)
{
  CSharePlatformHost *v2; // rax
  CSharePlatformHost *v4; // rax
  CSharePlatformHost *v5; // rdi
  int v6; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CSharePlatformHost *)operator new(160LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = CSharePlatformHost::CSharePlatformHost(v2);
  v7 = 0LL;
  v5 = v4;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CSharePlatformHost *)((char *)v4 + 40),
         (const struct _GUID *)&SID_SharePlatformHost);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CSharePlatformHost *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else if ( !v5 )
  {
    goto LABEL_8;
  }
  (*(void (__fastcall **)(CSharePlatformHost *))(*(_QWORD *)v5 + 16LL))(v5);
LABEL_8:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return (unsigned int)v6;
}
