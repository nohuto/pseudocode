/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1803E1614
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1803D9D50 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x1803E1738 (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x1803E19C0 (-RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
        _QWORD *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2,
        struct IShellItem **a3)
{
  CFileUpdateResult *updated; // rsi
  void *v7; // rax
  int v8; // ebp
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  CFileUpdateResult *v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  updated = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    updated = CFileUpdateResult::CFileUpdateResult((CFileUpdateResult *)v7);
    v11 = updated;
    v10 = 0LL;
    v8 = CFileUpdateResult::RuntimeClassInitialize(updated, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))updated + 2))(
             (__int64)updated + 16,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( updated )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)updated + 2) + 16LL))((__int64)updated + 16);
  }
  return (unsigned int)v8;
}
