/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCAppCrusher@@$0A@@12@@Z @ 0x1800A8E5C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800A8D90 (--$CreateClassFactory@V-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@@Details@WRL@Micro.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180070E78 (--0-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>,Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>,>(
        _QWORD *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>::SimpleClassFactory<CAppCrusher,0>((__int64)v3);
    v7 = 0LL;
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
      *a1 = v5;
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return v1;
}
