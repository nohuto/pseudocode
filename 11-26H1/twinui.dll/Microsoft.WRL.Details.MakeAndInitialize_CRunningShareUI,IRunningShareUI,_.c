/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CRunningShareUI *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CRunningShareUI::CRunningShareUI((CRunningShareUI *)v2);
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
