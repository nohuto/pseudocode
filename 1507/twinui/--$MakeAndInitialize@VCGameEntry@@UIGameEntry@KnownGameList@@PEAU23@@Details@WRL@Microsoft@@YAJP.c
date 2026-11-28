/*
 * XREFs of ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18020074C
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CGameEntry@@QEAA@XZ @ 0x1801BA168 (--0CGameEntry@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x180201BA0 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
        _QWORD *a1,
        struct KnownGameList::IGameEntry **a2)
{
  CGameEntry *v4; // rdi
  void *v5; // rax
  int v6; // esi
  CGameEntry *v7; // rax
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  CGameEntry *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v11 = v5;
  if ( v5 )
  {
    v7 = CGameEntry::CGameEntry((CGameEntry *)v5);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v10, (__int64)v7);
    v9 = 0LL;
    v4 = v10;
    v6 = CGameEntry::RuntimeClassInitialize(v10, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CGameEntry *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_7672fec8_528f_493d_ac6f_80c610e495a4,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v4 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(CGameEntry *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v6;
}
