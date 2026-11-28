/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B3824
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C3540 (-CreateInstance@-$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ??0BackTracker@@QEAA@XZ @ 0x1800B38E4 (--0BackTracker@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x1800FF4F0 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(_QWORD *a1)
{
  BackTracker *v2; // rax
  int v3; // ebx
  BackTracker *v4; // rax
  BackTracker *v5; // rdi
  BackTracker *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (BackTracker *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = BackTracker::BackTracker(v2);
    v7 = 0LL;
    v5 = v4;
    v3 = BackTracker::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(BackTracker *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v5 + 16LL))(v5);
      return (unsigned int)v3;
    }
    if ( v5 )
      (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return (unsigned int)v3;
}
