/*
 * XREFs of ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801A5B0C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A5A30 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CPropertyThumbnailHandler@@QEAA@XZ @ 0x18023A158 (--0CPropertyThumbnailHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown,>(_QWORD *a1)
{
  CPropertyThumbnailHandler *v2; // rax
  CPropertyThumbnailHandler *v4; // rdi
  unsigned int v5; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CPropertyThumbnailHandler *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v4 = CPropertyThumbnailHandler::CPropertyThumbnailHandler(v2);
  v6 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(CPropertyThumbnailHandler *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CPropertyThumbnailHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return v5;
}
