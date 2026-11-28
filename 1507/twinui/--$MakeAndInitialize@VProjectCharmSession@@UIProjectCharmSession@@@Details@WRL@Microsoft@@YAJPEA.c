/*
 * XREFs of ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z @ 0x180471A98
 * Callers:
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804732F0 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ProjectCharmSession@@QEAA@XZ @ 0x180472548 (--0ProjectCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession>(_QWORD *a1)
{
  ProjectCharmSession *v2; // rbx
  void *v3; // rax
  ProjectCharmSession *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = ProjectCharmSession::ProjectCharmSession((ProjectCharmSession *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(ProjectCharmSession *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
