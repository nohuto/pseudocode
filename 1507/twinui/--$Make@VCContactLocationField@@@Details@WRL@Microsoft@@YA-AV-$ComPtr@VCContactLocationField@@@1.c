/*
 * XREFs of ??$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactLocationField@@@12@XZ @ 0x1803D1DCC
 * Callers:
 *     ?_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D44AC (-_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Applicati.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CContactLocationField@@QEAA@XZ @ 0x1803CC3A0 (--0CContactLocationField@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z @ 0x1803CC824 (-Attach@-$ComPtr@VCContactLocationField@@@WRL@Microsoft@@QEAAXPEAVCContactLocationField@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CContactLocationField>(__int64 *a1)
{
  void *v2; // rax
  CContactLocationField *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CContactLocationField::CContactLocationField((CContactLocationField *)v2);
    Microsoft::WRL::ComPtr<CContactLocationField>::Attach(a1, (__int64)v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
