/*
 * XREFs of ??$MakeAndInitialize@VWindowArrangementOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArrangementOperation@@@Z @ 0x1804C8014
 * Callers:
 *     ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C885C (-WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WindowArrangementOperation@@QEAA@XZ @ 0x1804C817C (--0WindowArrangementOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WindowArrangementOperation,WindowArrangementOperation>(
        WindowArrangementOperation **a1)
{
  void *v2; // rax
  int inited; // ebx
  WindowArrangementOperation *v4; // rax
  WindowArrangementOperation *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  WindowArrangementOperation *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = WindowArrangementOperation::WindowArrangementOperation((WindowArrangementOperation *)v2);
    v7 = 0LL;
    v5 = v4;
    v8 = v4;
    inited = CObjectWithThreadUseDetection::InitApartmentId((WindowArrangementOperation *)((char *)v4 + 176));
    if ( inited >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(WindowArrangementOperation *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)inited;
}
