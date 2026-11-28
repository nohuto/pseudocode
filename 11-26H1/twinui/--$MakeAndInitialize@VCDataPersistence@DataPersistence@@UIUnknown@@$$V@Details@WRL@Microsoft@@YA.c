/*
 * XREFs of ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18000FD58
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C4030 (-CreateInstance@-$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ??0CDataPersistence@DataPersistence@@QEAA@XZ @ 0x18000FE18 (--0CDataPersistence@DataPersistence@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18000FF94 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CDataPersistence,IUnknown,>(_QWORD *a1)
{
  DataPersistence::CDataPersistence *v2; // rax
  int v3; // edi
  DataPersistence::CDataPersistence *v4; // rax
  DataPersistence::CDataPersistence *v5; // rbx
  DataPersistence::CDataPersistence *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (DataPersistence::CDataPersistence *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
    return (unsigned int)v3;
  }
  v4 = (DataPersistence::CDataPersistence *)DataPersistence::CDataPersistence::CDataPersistence(v2);
  v7 = 0LL;
  v5 = v4;
  v3 = DataPersistence::CDataPersistence::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(DataPersistence::CDataPersistence *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(DataPersistence::CDataPersistence *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_7;
  }
  if ( v5 )
    (*(void (__fastcall **)(DataPersistence::CDataPersistence *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
