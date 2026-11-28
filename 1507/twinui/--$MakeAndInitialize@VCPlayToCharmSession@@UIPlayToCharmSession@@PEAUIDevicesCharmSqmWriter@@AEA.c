/*
 * XREFs of ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x180471898
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180149910 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??0CPlayToCharmSession@@QEAA@XZ @ 0x18047AB74 (--0CPlayToCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
        _QWORD *a1,
        __int64 *a2,
        _BYTE *a3)
{
  CPlayToCharmSession *v6; // rbx
  void *v7; // rax
  CPlayToCharmSession *v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  if ( v7 )
  {
    v8 = CPlayToCharmSession::CPlayToCharmSession((CPlayToCharmSession *)v7);
    v9 = *a2;
    v6 = v8;
    LOBYTE(v8) = *a3;
    v12 = 0LL;
    *((_BYTE *)v6 + 104) = (_BYTE)v8;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v6 + 12, v9);
    v10 = (**(__int64 (__fastcall ***)(CPlayToCharmSession *, GUID *, _QWORD *))v6)(
            v6,
            &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
            a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v6 )
    (*(void (__fastcall **)(CPlayToCharmSession *))(*(_QWORD *)v6 + 16LL))(v6);
  return v10;
}
