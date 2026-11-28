/*
 * XREFs of ??$MakeAndInitialize@VCApplicationTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BAC80
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EEA0 (-CreateInstance@-$SimpleClassFactory@VCApplicationTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x18015ECC4 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationTargetingTracker,IUnknown,>(_QWORD *a1)
{
  CApplicationTargetingTracker *v2; // rax
  int v3; // ebx
  CApplicationTargetingTracker *v4; // rax
  CApplicationTargetingTracker *v5; // rdi
  CApplicationTargetingTracker *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CApplicationTargetingTracker *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CApplicationTargetingTracker::CApplicationTargetingTracker(v2);
    v7 = 0LL;
    v5 = v4;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CApplicationTargetingTracker *)((char *)v4 + 40),
           &stru_180425170);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(CApplicationTargetingTracker *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CApplicationTargetingTracker *))(*(_QWORD *)v5 + 16LL))(v5);
      return (unsigned int)v3;
    }
    if ( v5 )
      (*(void (__fastcall **)(CApplicationTargetingTracker *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return (unsigned int)v3;
}
