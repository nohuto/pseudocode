/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180057BFC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180057B50 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180057CC0 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x180102C94 (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorManager,IUnknown,>(_QWORD *a1)
{
  CImmersiveMonitorManager *v2; // rax
  int v3; // edi
  CImmersiveMonitorManager *v5; // rbx
  CImmersiveMonitorManager *v6; // [rsp+40h] [rbp+8h] BYREF
  CImmersiveMonitorManager *v7; // [rsp+48h] [rbp+10h]
  CImmersiveMonitorManager *v8; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CImmersiveMonitorManager *)operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v5 = CImmersiveMonitorManager::CImmersiveMonitorManager(v2);
    v7 = v5;
    v6 = 0LL;
    v3 = CImmersiveMonitorManager::RuntimeClassInitialize(v5);
    if ( v3 < 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v5 + 16LL))(v5);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(CImmersiveMonitorManager *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
