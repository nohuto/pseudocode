/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x1800B4B34
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1802F0B40 (-CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x1800B4BC8 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(_QWORD *a1)
{
  CRunningShareUI *v2; // rax
  unsigned int v3; // edi
  CRunningShareUI *v4; // rbx
  CRunningShareUI *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CRunningShareUI *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CRunningShareUI::CRunningShareUI(v2);
    v6 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
           a1);
    (*(void (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return v3;
}
