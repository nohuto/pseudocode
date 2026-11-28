/*
 * XREFs of ??$MakeAndInitialize@VCAppSyncRepository@@UIAppSyncDEHOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppSyncDEHOperation@@@Z @ 0x180569608
 * Callers:
 *     AppSync_MarkAppAsUninstall @ 0x18051DE28 (AppSync_MarkAppAsUninstall.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppSyncRepository@@QEAA@XZ @ 0x1805696B0 (--0CAppSyncRepository@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppSyncRepository,IAppSyncDEHOperation>(_QWORD *a1)
{
  CAppSyncRepository *v2; // rbx
  void *v3; // rax
  CAppSyncRepository *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CAppSyncRepository::CAppSyncRepository((CAppSyncRepository *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CAppSyncRepository *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_fb2c85f8_002f_48fb_8eae_be8254f790df,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CAppSyncRepository *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
