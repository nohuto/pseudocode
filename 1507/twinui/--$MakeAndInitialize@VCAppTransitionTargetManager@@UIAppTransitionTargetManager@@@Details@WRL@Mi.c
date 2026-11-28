/*
 * XREFs of ??$MakeAndInitialize@VCAppTransitionTargetManager@@UIAppTransitionTargetManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppTransitionTargetManager@@@Z @ 0x1801DC254
 * Callers:
 *     CAppTransitionTargetManager_CreateInstance @ 0x1801DE2E4 (CAppTransitionTargetManager_CreateInstance.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppTransitionTargetManager@@QEAA@XZ @ 0x1801DC540 (--0CAppTransitionTargetManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppTransitionTargetManager,IAppTransitionTargetManager>(
        _QWORD *a1)
{
  CAppTransitionTargetManager *v2; // rbx
  void *v3; // rax
  CAppTransitionTargetManager *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CAppTransitionTargetManager::CAppTransitionTargetManager((CAppTransitionTargetManager *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CAppTransitionTargetManager *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CAppTransitionTargetManager *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
