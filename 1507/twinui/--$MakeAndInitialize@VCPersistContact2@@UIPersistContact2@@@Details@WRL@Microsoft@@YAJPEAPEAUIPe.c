/*
 * XREFs of ??$MakeAndInitialize@VCPersistContact2@@UIPersistContact2@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact2@@@Z @ 0x1803D2090
 * Callers:
 *     ?CPersistContact_CreateForDeserialization@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D2BD8 (-CPersistContact_CreateForDeserialization@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CPersistContact2@@QEAA@XZ @ 0x1803D27C4 (--0CPersistContact2@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPersistContact2,IPersistContact2>(_QWORD *a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  CPersistContact2 *v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CPersistContact2::CPersistContact2((CPersistContact2 *)v3);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v7, (__int64)v4);
    v8 = 0LL;
    v1 = v7;
    v5 = (**v7)(v7, &GUID_f79b6bbe_1b98_4427_b820_514c42522d08, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v1)[2])(v1);
  return v5;
}
