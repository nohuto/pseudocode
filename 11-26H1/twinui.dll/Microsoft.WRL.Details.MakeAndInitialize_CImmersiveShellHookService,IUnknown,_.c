/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveShellHookService@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown,>(_QWORD *a1)
{
  CImmersiveShellHookService *v2; // rax
  int v3; // edi
  CImmersiveShellHookService *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  CImmersiveShellHookService *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CImmersiveShellHookService *)operator new(312LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = CImmersiveShellHookService::CImmersiveShellHookService(v2);
    v7 = v5;
    v6 = 0LL;
    v3 = CImmersiveShellHookService::RuntimeClassInitialize(v5);
    if ( v3 < 0 )
    {
      if ( v5 )
      {
        (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(CImmersiveShellHookService *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
