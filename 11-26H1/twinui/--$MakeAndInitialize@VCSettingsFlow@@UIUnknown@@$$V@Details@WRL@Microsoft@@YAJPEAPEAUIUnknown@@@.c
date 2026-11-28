/*
 * XREFs of ??$MakeAndInitialize@VCSettingsFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BAEC8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB970 (-CreateInstance@-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSettingsFlow@@QEAA@XZ @ 0x1802E2584 (--0CSettingsFlow@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsFlow,IUnknown,>(_QWORD *a1)
{
  CSettingsFlow *v2; // rax
  int v3; // ebx
  CSettingsFlow *v4; // rax
  CSettingsFlow *v5; // rdi
  CSettingsFlow *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CSettingsFlow *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CSettingsFlow::CSettingsFlow(v2);
    v7 = 0LL;
    v5 = v4;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CSettingsFlow *)((char *)v4 + 24),
           (const struct _GUID *)&SID_SettingsFlow);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(CSettingsFlow *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CSettingsFlow *))(*(_QWORD *)v5 + 16LL))(v5);
      return (unsigned int)v3;
    }
    if ( v5 )
      (*(void (__fastcall **)(CSettingsFlow *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return (unsigned int)v3;
}
