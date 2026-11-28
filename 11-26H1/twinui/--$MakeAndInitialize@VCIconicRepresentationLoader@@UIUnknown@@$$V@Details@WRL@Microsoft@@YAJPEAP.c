/*
 * XREFs of ??$MakeAndInitialize@VCIconicRepresentationLoader@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BDC70
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB8E0 (-CreateInstance@-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CIconicRepresentationLoader@@QEAA@XZ @ 0x1802287D4 (--0CIconicRepresentationLoader@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CIconicRepresentationLoader,IUnknown,>(_QWORD *a1)
{
  CIconicRepresentationLoader *v2; // rax
  CIconicRepresentationLoader *v4; // rdi
  unsigned int v5; // ebx
  CIconicRepresentationLoader *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CIconicRepresentationLoader *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CIconicRepresentationLoader::CIconicRepresentationLoader(v2);
    v5 = (**(__int64 (__fastcall ***)(CIconicRepresentationLoader *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CIconicRepresentationLoader *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v6);
    return 2147942414LL;
  }
}
