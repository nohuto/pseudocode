/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803A3D70
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803AE954 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x1803A5210 (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ @ 0x1803AAC20 (-RuntimeClassInitialize@CObservableItemCollection@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection>(
        _QWORD *a1)
{
  CObservableItemCollection *v2; // rbx
  void *v3; // rax
  int v4; // esi
  CObservableItemCollection *v5; // rax
  CObservableItemCollection *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x150, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v5 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v3);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v7, (__int64)v5);
    v8 = 0LL;
    v2 = v7;
    v4 = CObservableItemCollection::RuntimeClassInitialize(v7);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CObservableItemCollection *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  if ( v2 )
    (*(void (__fastcall **)(CObservableItemCollection *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
