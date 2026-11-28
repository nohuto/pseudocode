/*
 * XREFs of ??$MakeAndInitialize@VCLocalObjectCreator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804BB970
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLocalObjectCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BBA80 (-CreateInstance@-$SimpleClassFactory@VCLocalObjectCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CLocalObjectCreator@@QEAA@XZ @ 0x1804BBA18 (--0CLocalObjectCreator@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLocalObjectCreator,IUnknown>(_QWORD *a1)
{
  CLocalObjectCreator *v2; // rbx
  void *v3; // rax
  CLocalObjectCreator *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CLocalObjectCreator::CLocalObjectCreator((CLocalObjectCreator *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CLocalObjectCreator *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CLocalObjectCreator *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
