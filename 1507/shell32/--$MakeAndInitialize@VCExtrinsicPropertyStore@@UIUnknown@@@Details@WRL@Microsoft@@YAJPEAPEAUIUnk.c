/*
 * XREFs of ??$MakeAndInitialize@VCExtrinsicPropertyStore@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BE2D4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExtrinsicPropertyStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BE6D0 (-CreateInstance@-$SimpleClassFactory@VCExtrinsicPropertyStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800D9A70 (--0CExtrinsicPropertyStore@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtrinsicPropertyStore,IUnknown>(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rbx
  void *v3; // rax
  CExtrinsicPropertyStore *v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CExtrinsicPropertyStore::CExtrinsicPropertyStore((CExtrinsicPropertyStore *)v3);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v7, (__int64)v4);
    v8 = 0LL;
    v2 = v7;
    v5 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
