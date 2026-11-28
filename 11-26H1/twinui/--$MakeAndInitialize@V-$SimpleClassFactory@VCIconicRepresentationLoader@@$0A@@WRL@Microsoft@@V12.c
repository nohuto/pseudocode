/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@12@@Z @ 0x180071DF0
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180071D20 (--$CreateClassFactory@V-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@@D.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800723AC (--0-$SimpleClassFactory@VCIconicRepresentationLoader@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>,Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v3 = Microsoft::WRL::SimpleClassFactory<CIconicRepresentationLoader,0>::SimpleClassFactory<CIconicRepresentationLoader,0>(v2);
  v4 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a1 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
