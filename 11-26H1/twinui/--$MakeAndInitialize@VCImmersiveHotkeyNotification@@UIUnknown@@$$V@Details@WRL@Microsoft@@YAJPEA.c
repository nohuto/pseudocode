/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveHotkeyNotification@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009EAE0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C40C0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveHotkeyNotification@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ??0CImmersiveHotkeyNotification@@QEAA@XZ @ 0x18009EB6C (--0CImmersiveHotkeyNotification@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveHotkeyNotification,IUnknown,>(_QWORD *a1)
{
  CImmersiveHotkeyNotification *v2; // rax
  CImmersiveHotkeyNotification *v3; // rdi
  unsigned int v4; // ebx
  CImmersiveHotkeyNotification *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveHotkeyNotification *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v3 = CImmersiveHotkeyNotification::CImmersiveHotkeyNotification(v2);
    v4 = (**(__int64 (__fastcall ***)(CImmersiveHotkeyNotification *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveHotkeyNotification *))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    return 2147942414LL;
  }
}
