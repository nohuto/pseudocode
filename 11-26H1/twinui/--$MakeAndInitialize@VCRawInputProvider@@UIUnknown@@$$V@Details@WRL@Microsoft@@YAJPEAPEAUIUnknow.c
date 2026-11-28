/*
 * XREFs of ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800322B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800311B0 (-CreateInstance@-$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRawInputProvider@@QEAA@XZ @ 0x1802CFCDC (--0CRawInputProvider@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(_QWORD *a1)
{
  CRawInputProvider *v2; // rax
  CRawInputProvider *v4; // rax
  CRawInputProvider *v5; // rdi
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CRawInputProvider *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v4 = CRawInputProvider::CRawInputProvider(v2);
  v7 = 0LL;
  v5 = v4;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CRawInputProvider *)((char *)v4 + 24),
         (const struct _GUID *)&SID_ImmersiveRawInputProvider);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CRawInputProvider *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    if ( v5 )
      (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v5 + 16LL))(v5);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  }
  return (unsigned int)v6;
}
