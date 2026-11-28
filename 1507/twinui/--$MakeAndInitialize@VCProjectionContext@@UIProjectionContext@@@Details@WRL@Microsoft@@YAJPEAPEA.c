/*
 * XREFs of ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z @ 0x1804445F0
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x180444698 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV-$Com.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180444B20 (--0CProjectionContext@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>(_QWORD *a1)
{
  CProjectionContext *v2; // rbx
  void *v3; // rax
  CProjectionContext *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CProjectionContext::CProjectionContext((CProjectionContext *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
