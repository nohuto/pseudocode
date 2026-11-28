/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@12@@Z @ 0x180100890
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C0430 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     ??0?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18007183C (--0-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorManager,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorManager,0>,>(
        _QWORD *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorManager,0>::SimpleClassFactory<CImmersiveMonitorManager,0>((__int64)v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return v2;
}
